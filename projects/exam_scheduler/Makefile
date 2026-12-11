CC ?= cc
CFLAGS ?= -std=c11 -Wall -Wextra -Wpedantic -O2
TARGET = exam_scheduler
all: $(TARGET)
$(TARGET): main.o exam_scheduler.o
	$(CC) $(CFLAGS) -o $@ $^
main.o: main.c exam_scheduler.h
	$(CC) $(CFLAGS) -c main.c
exam_scheduler.o: exam_scheduler.c exam_scheduler.h
	$(CC) $(CFLAGS) -c exam_scheduler.c
clean:
	rm -f $(TARGET) *.o
.PHONY: all clean
