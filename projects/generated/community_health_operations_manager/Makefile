CC ?= cc
CFLAGS ?= -std=c11 -Wall -Wextra -Wpedantic -O2
TARGET := community_health_operations_manager
SOURCES := main.c record.c storage.c
.PHONY: all test clean
all: $(TARGET)
$(TARGET): $(SOURCES) record.h storage.h
	$(CC) $(CFLAGS) $(SOURCES) -o $@
test:
	sh tests/smoke.sh
clean:
	rm -f $(TARGET) *.o
