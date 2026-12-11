CC ?= cc
CFLAGS ?= -std=c11 -Wall -Wextra -Wpedantic -O2
CPPFLAGS ?= -Iinclude
TARGET := expense_tracker
SOURCES := src/main.c src/expense_store.c

.PHONY: all clean
all: $(TARGET)

$(TARGET): $(SOURCES) include/expense.h
	$(CC) $(CPPFLAGS) $(CFLAGS) $(SOURCES) -o $@

clean:
	rm -f $(TARGET) expenses.db
