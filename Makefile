CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -O2
TARGET = sorting_benchmark

# Source files
SOURCES = main.c bubble_sort.c insertion_sort.c selection_sort.c merge_sort.c quick_sort.c heap_sort.c utils.c
OBJECTS = $(SOURCES:.c=.o)

# Default target
all: $(TARGET)

# Link object files to create executable
$(TARGET): $(OBJECTS)
	$(CC) $(CFLAGS) -o $@ $^

# Compile each source file to object file
%.o: %.c sorting.h
	$(CC) $(CFLAGS) -c $< -o $@

# Clean build files
clean:
	rm -f $(OBJECTS) $(TARGET)

# Rebuild everything
rebuild: clean all

# Install (optional - just copies to /usr/local/bin if desired)
install: $(TARGET)
	cp $(TARGET) /usr/local/bin/

# Uninstall (optional)
uninstall:
	rm -f /usr/local/bin/$(TARGET)

.PHONY: all clean rebuild install uninstall