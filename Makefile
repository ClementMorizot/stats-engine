CC = gcc
CFLAGS = -Wall -Wextra -Werror -std=c11

TARGET = stats-engine
SRC = src/main.c

all:
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)
