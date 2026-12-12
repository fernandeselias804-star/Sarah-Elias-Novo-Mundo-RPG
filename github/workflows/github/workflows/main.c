#include <gba.h>
#include <stdint.h>
#define W 240
#define H 160
#define VRAM ((volatile uint16_t*)0x06000000)
#define RGB(r,g,b) ((uint16_t)((r)|((g)<<5)|((b)<<10)))
static void rect(int x,int y,int w,int h,uint16_t c){
  for(int j=y;j<y+h;j++) for(int i=x;i<x+w;i++)
    if(i>=0&&i<W&&j>=0&&j<H) VRAM[j*W+i]=c;
}
static void clear(uint16_t c){for(int i=0;i<W*H;i++)VRAM[i]=c;}
static void hero(int x,int y,int sarah){
  rect(x-5,y-12,10,8,RGB(25,18,12));
  rect(x-6,y-15,12,5,sarah?RGB(7,4,10):RGB(3,3,2));
  rect(x-7,y-5,14,13,sarah?RGB(25,8,19):RGB(5,12,25));
  rect(x-6,y+8,5,5,RGB(22,22,20)); rect(x+1,y+8,5,5,RGB(22,22,20));
}
static int px=120,py=105,who=0,zone=0,hp=40,energy=24,xp=0,level=1,enemy=0;
static void scene(void){
  clear(zone==0?RGB(9,17,12):zone==1?RGB(5,15,13):zone==2?RGB(15,12,9):RGB(9,7,16));
  rect(0,0,240,20,RGB(2,5,12)); rect(0,137,240,23,RGB(20,17,11));
  if(zone==0){rect(195,30,15,75,RGB(26,22,15));rect(189,26,27,8,RGB(30,24,12));}
  if(zone==1){for(int x=8;x<240;x+=32){rect(x,35,8,75,RGB(3,10,8));rect(x-5,28,18,16,RGB(6,22,12));}}
  if(zone==2){for(int x=18;x<240;x+=28){rect(x,38,5,90,RGB(17,13,23));}}
  if(zone==3){rect(28,28,184,100,RGB(15,10,21));rect(90,28,60,100,RGB(5,4,10));}
  rect(8,4,60,5,RGB(5,25,8));rect(8,4,hp*60/40,5,RGB(10,29,12));
  rect(88,4,energy*40/24,5,RGB(8,18,30));
  hero(px,py,who);
}
static void battle(void){
  clear(RGB(4,7,16));rect(0,0,240,70,RGB(7,16,25));rect(0,70,240,90,RGB(10,13,21));
  hero(55,70,who);rect(165,50,25,25,enemy==3?RGB(25,7,12):RGB(8,20,13));
  rect(8,98,100,8,RGB(8,25,10));rect(8,98,hp*100/40,8,RGB(12,30,13));
  rect(130,98,100,8,RGB(25,5,5));rect(130,98,enemy>100?100:enemy,8,RGB(30,8,8));
}
int main(void){
  irqInit(); irqEnable(IRQ_VBLANK); SetMode(MODE_3|BG2_ENABLE);
  while(1){
    VBlankIntrWait(); scanKeys(); u16 k=keysDown();
    if(enemy){
      battle();
      if(k&KEY_A){enemy-=7+level*2;hp-=2;if(enemy<=0){xp+=10;if(xp>=level*30){xp=0;level++;hp=40;}enemy=0;if(zone<3)zone++;}}
      if(k&KEY_B){if(energy>=8){energy-=8;enemy-=15;if(enemy<=0){xp+=20;enemy=0;if(zone<3)zone++;}}}
      if(k&KEY_START)enemy=0;
      if(hp<1)hp=1;
    }else{
      scene();
      if(k&KEY_LEFT&&px>8)px-=3;
      if(k&KEY_RIGHT&&px<230)px+=3;
      if(k&KEY_UP&&py>28)py-=3;
      if(k&KEY_DOWN&&py<130)py+=3;
      if(k&KEY_SELECT)who^=1;
      if(k&KEY_A){if(px>205&&zone<3){zone++;px=12;}else{enemy=zone==3?120:25+zone*12;}}
      if(k&KEY_B){if(hp<40)hp+=10;if(hp>40)hp=40;}
      if(k&KEY_START)enemy=zone==3?120:25+zone*12;
    }
  }
  return 0;
}
