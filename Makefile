CC := gcc
CFLAGS := -std=c11 -Wall -Wextra -pedantic
SOURCE := main.c
TARGET := tic_tac_toe

ifeq ($(OS),Windows_NT)
TARGET := tic_tac_toe.exe
endif

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(SOURCE)
	$(CC) $(CFLAGS) $(SOURCE) -o $(TARGET)

clean:
ifeq ($(OS),Windows_NT)
	del /Q $(TARGET)
else
	rm -f $(TARGET)
endif
