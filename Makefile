
NAME = push_swap

SRC = main.c ft_cleanup.c ft_helpers.c ft_indexes.c ft_operations_1.c ft_operations_2.c ft_operations_3.c ft_operations_helpers.c ft_parser.c ft_radix.c ft_sort.c ft_split.c

OBJS = $(SRC:.c=.o)

CC = cc
CFLAGS = -Wall -Wextra -Werror
RM = rm -f

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
