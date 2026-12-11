CC ?= cc
CFLAGS ?= -std=c11 -Wall -Wextra -Wpedantic -O2
TARGET = community_food_bank
all: $(TARGET)
$(TARGET): main.o community_food_bank.o
	$(CC) $(CFLAGS) -o $@ $^
main.o: main.c community_food_bank.h
	$(CC) $(CFLAGS) -c main.c
community_food_bank.o: community_food_bank.c community_food_bank.h
	$(CC) $(CFLAGS) -c community_food_bank.c
clean:
	rm -f $(TARGET) *.o
.PHONY: all clean
