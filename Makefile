CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -pedantic
TARGET = tic_tac_toe
SOURCE = main.c

ifeq ($(OS),Windows_NT)
TARGET = tic_tac_toe.exe
RM = del /Q
else
TARGET = tic_tac_toe
RM = rm -f
endif


.PHONY: all clean

all: $(TARGET)

$(TARGET): $(SOURCE)
	$(CC) $(CFLAGS) $(SOURCE) -o $(TARGET)

clean:
	rm -f $(TARGET) $(TARGET).exe
