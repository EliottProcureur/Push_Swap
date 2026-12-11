NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a

INCLUDES	= -I. -I$(LIBFT_DIR)

SRCS = main.c \
	push_operations.c \
	reverse_operations.c \
	rotate_operations.c \
	swap_operations.c \
	parsing.c \
	parsing_number.c \
	parsing_words.c \
	stack.c \
	disorder.c \
	stack_utils.c \
	bench.c \
	bench_utils.c \
	strategy.c \
	simple.c \
	medium.c \
	medium_find.c \
	complex.c \
	adaptive.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re 100 500

100:
	@shuf -i 0-9999 -n 100 > args.txt
	@echo "Push_swap benchmark: 100 random values"
	@./push_swap $$(cat args.txt) | wc -l

500:
	@shuf -i 0-9999 -n 500 > args.txt
	@echo "Push_swap benchmark: 500 random values"
	@./push_swap $$(cat args.txt) | wc -l
