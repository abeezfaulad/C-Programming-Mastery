CC ?= cc
CFLAGS ?= -std=c11 -Wall -Wextra -Wpedantic -O2
CPPFLAGS ?= -Iinclude
TARGET := inventory_control
SOURCES := src/main.c src/inventory_store.c

.PHONY: all clean
all: $(TARGET)

$(TARGET): $(SOURCES) include/inventory.h
	$(CC) $(CPPFLAGS) $(CFLAGS) $(SOURCES) -o $@

clean:
	rm -f $(TARGET) inventory.db inventory.tmp
