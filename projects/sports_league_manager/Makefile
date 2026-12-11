CC ?= cc
CFLAGS ?= -std=c11 -Wall -Wextra -Wpedantic -O2
TARGET = sports_league_manager
all: $(TARGET)
$(TARGET): main.o sports_league_manager.o
	$(CC) $(CFLAGS) -o $@ $^
main.o: main.c sports_league_manager.h
	$(CC) $(CFLAGS) -c main.c
sports_league_manager.o: sports_league_manager.c sports_league_manager.h
	$(CC) $(CFLAGS) -c sports_league_manager.c
clean:
	rm -f $(TARGET) *.o
.PHONY: all clean
