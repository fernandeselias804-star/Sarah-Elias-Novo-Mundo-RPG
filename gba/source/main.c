
#include <gba.h>

#define SCREEN_W 240
#define SCREEN_H 160

static void pixel(int x, int y, u16 color) {
    if (x >= 0 && x < SCREEN_W && y >= 0 && y < SCREEN_H)
        ((u16*)VRAM)[y * SCREEN_W + x] = color;
}

static void rectangle(int x, int y, int w, int h, u16 color) {
    for (int j = 0; j < h; j++)
        for (int i = 0; i < w; i++)
            pixel(x + i, y + j, color);
}

int main(void) {
    irqInit();
    irqEnable(IRQ_VBLANK);

    REG_DISPCNT = MODE_3 | BG2_ENABLE;

    int x = 112;
    int y = 76;
    int hp = 100;
    int energy = 100;
    int level = 1;
    int character = 0;

    while (1) {
        VBlankIntrWait();
        scanKeys();

        u16 keys = keysHeld();

        if (keys & KEY_LEFT)  x--;
        if (keys & KEY_RIGHT) x++;
        if (keys & KEY_UP)    y--;
        if (keys & KEY_DOWN)  y++;

        if (keysDown() & KEY_SELECT)
            character = !character;

        if (keysDown() & KEY_A) {
            energy -= 10;
            if (energy < 0) energy = 0;
        }

        if (keysDown() & KEY_B) {
            hp += 10;
            if (hp > 100) hp = 100;
        }

        if (x < 4) x = 4;
        if (x > 228) x = 228;
        if (y < 4) y = 4;
        if (y > 148) y = 148;

        REG_DISPCNT = MODE_3 | BG2_ENABLE;

        rectangle(0, 0, 240, 160, RGB5(3, 5, 12));
        rectangle(8, 8, 224, 144, RGB5(5, 12, 8));

        rectangle(15, 15, 70, 7, RGB5(31, 0, 0));
        rectangle(15, 15, hp * 70 / 100, 7, RGB5(0, 31, 0));

        rectangle(155, 15, 70, 7, RGB5(0, 0, 31));
        rectangle(155, 15, energy * 70 / 100, 7, RGB5(0, 25, 31));

        u16 hero = character ? RGB5(31, 20, 24) : RGB5(10, 22, 31);
        rectangle(x, y, 8, 12, hero);
        rectangle(x + 1, y - 3, 6, 4, RGB5(31, 24, 16));

        rectangle(35, 115, 30, 18, RGB5(20, 5, 20));
        rectangle(175, 115, 30, 18, RGB5(25, 15, 0));

        (void)level;
    }

    return 0;
}
