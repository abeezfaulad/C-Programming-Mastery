CC ?= cc
CFLAGS ?= -std=c11 -Wall -Wextra -Wpedantic -O2
CPPFLAGS ?= -Iinclude
TARGET := student_registry
SOURCES := src/main.c src/student_store.c

.PHONY: all clean
all: $(TARGET)

$(TARGET): $(SOURCES) include/student.h
	$(CC) $(CPPFLAGS) $(CFLAGS) $(SOURCES) -o $@

clean:
	rm -f $(TARGET) students.db
