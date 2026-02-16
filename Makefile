CC = gcc
CFLAGS = -Wall -Wextra -Werror -std=c11
TARGET = stats-engine

SRCS = main.c parser.c stats.c
OBJS = $(SRCS:.c=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(TARGET)

re: fclean all
.PHONY: all clean fclean re
