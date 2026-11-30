CC      ?= gcc
CFLAGS  ?= -std=c11 -Wall -Wextra -Wpedantic -O2
TARGET   = app
BUILD    = build
SRC      = main.c
OBJ      = $(BUILD)/main.o

.PHONY: all clean run

all: $(BUILD)/$(TARGET)

$(BUILD)/$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $^

$(BUILD)/main.o: $(SRC) | $(BUILD)
	$(CC) $(CFLAGS) -c -o $@ $<

$(BUILD):
	mkdir -p $(BUILD)

run: all
	./$(BUILD)/$(TARGET) 10 100 50

clean:
	rm -rf $(BUILD)