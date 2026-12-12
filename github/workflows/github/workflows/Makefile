ifeq ($(strip $(DEVKITARM)),)
$(error DEVKITARM nao definido. Instale devkitPro/devkitARM.)
endif
include $(DEVKITARM)/gba_rules
TARGET := Sarah_Elias_Novo_Mundo
BUILD := build
SOURCES := source
INCLUDES :=
ARCH := -mthumb -mthumb-interwork
CFLAGS := -g -Wall -O2 -mcpu=arm7tdmi -mtune=arm7tdmi $(ARCH) $(INCLUDES)
LDFLAGS := -g $(ARCH) -Wl,-Map,$(notdir $*.map)
LIBS := -lgba
.PHONY: all clean
all: $(TARGET).gba
clean:
	@rm -fr $(BUILD) $(TARGET).gba
