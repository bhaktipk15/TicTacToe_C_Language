CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -pedantic
TARGET = tic_tac_toe
SOURCE = main.c

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(SOURCE)
	$(CC) $(CFLAGS) $(SOURCE) -o $(TARGET)

clean:
	rm -f $(TARGET) $(TARGET).exe
