CC = gcc
CFLAGS = -Wall -Wextra -std=c11

TARGET = cli_calculator
SOURCES = src/main.c src/stack.c src/numberStack.c
HEADERS = src/stack.h

$(TARGET): $(SOURCES) $(HEADERS)
	$(CC) $(CFLAGS) -o $(TARGET) $(SOURCES)

clean:
	rm -f $(TARGET)

.PHONY: clean