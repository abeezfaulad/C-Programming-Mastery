CC ?= cc
CFLAGS ?= -std=c11 -Wall -Wextra -Wpedantic -O2
TARGET := housing_cooperative_dispatch_coordinator
SOURCES := main.c record.c storage.c
.PHONY: all clean
all: $(TARGET)
$(TARGET): $(SOURCES) record.h storage.h
	$(CC) $(CFLAGS) $(SOURCES) -o $@
clean:
	rm -f $(TARGET) *.o
