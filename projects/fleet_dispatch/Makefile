CC ?= cc
CFLAGS ?= -std=c11 -Wall -Wextra -Wpedantic -O2
TARGET = fleet_dispatch
all: $(TARGET)
$(TARGET): main.o fleet_dispatch.o
	$(CC) $(CFLAGS) -o $@ $^
main.o: main.c fleet_dispatch.h
	$(CC) $(CFLAGS) -c main.c
fleet_dispatch.o: fleet_dispatch.c fleet_dispatch.h
	$(CC) $(CFLAGS) -c fleet_dispatch.c
clean:
	rm -f $(TARGET) *.o
.PHONY: all clean
