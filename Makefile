CC = g++
CFLAGS = -Wall -Iinclude

SRC = src/*.c main.c

OUT = build/ggf.out

all:
	$(CC) $(SRC) $(CFLAGS) -o $(OUT)

run:
	$(OUT)

clean:
	rm -f $(OUT)