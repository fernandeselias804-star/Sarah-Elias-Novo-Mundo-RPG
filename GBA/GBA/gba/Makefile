export DEVKITPRO ?= /opt/devkitpro
export DEVKITARM ?= $(DEVKITPRO)/devkitARM

TARGET := Sarah_Elias_Novo_Mundo
BUILD := build
SOURCES := source
CFILES := $(foreach dir,$(SOURCES),$(wildcard $(dir)/*.c))
OFILES := $(CFILES:.c=.o)

ARCH := -mthumb -mthumb-interwork
CFLAGS := -g -Wall -O2 $(ARCH) -I$(DEVKITPRO)/libgba/include
LDFLAGS := -g $(ARCH) -specs=gba.specs -Wl,-Map,$(TARGET).map
LIBS := -lgba

include $(DEVKITARM)/gba_rules
