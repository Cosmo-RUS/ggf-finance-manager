CC = gcc
CFLAGS = -Wall -Iinclude

SRC = src/*.c main.c

OUT = ggf

all:
	$(CC) $(SRC) $(CFLAGS) -o $(OUT)

run:
	./$(OUT)

clean:
	rm -f $(OUT)