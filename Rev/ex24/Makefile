CC = cc
CFLAGS = -Wall -Wextra -Werror -Iincludes

AR = ar rcs
RANLIB = ranlib

NAME = libft.a
SRCDIR = srcs
INCDIR = includes

SRCS = 	$(SRCDIR)/ft_putchar.c \
		$(SRCDIR)/ft_putstr.c \
		$(SRCDIR)/ft_strcmp.c \
		$(SRCDIR)/ft_strlen.c \
		$(SRCDIR)/ft_swap.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)
	-$(RANLIB) $(NAME)

$(SRCDIR)/%.o: $(SRCDIR)/%.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
