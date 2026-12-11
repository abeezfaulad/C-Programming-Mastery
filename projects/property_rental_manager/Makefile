CC ?= cc
CFLAGS ?= -std=c11 -Wall -Wextra -Wpedantic -O2
TARGET = property_rental_manager
all: $(TARGET)
$(TARGET): main.o property_rental_manager.o
	$(CC) $(CFLAGS) -o $@ $^
main.o: main.c property_rental_manager.h
	$(CC) $(CFLAGS) -c main.c
property_rental_manager.o: property_rental_manager.c property_rental_manager.h
	$(CC) $(CFLAGS) -c property_rental_manager.c
clean:
	rm -f $(TARGET) *.o
.PHONY: all clean
