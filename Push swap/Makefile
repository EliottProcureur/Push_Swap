NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = main.c \
	adaptive.c \
	complex.c \
	complex_main.c \
	disorder_calculator.c \
	medium.c \
	parsing_number.c \
	parsing_words.c \
	parsing.c \
	push_operations.c \
	reverse_operations.c \
	rotate_operations.c \
	simple.c \
	simple_main.c \
	bubble_sort.c \
	bubble_main.c \
	stack.c \
	swap_operations.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
