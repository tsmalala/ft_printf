NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
DEPS = ft_printf.h

SRCS = ft_print_char.c \
       ft_print_str.c \
       ft_print_int.c \
       ft_print_hex.c \
       ft_print_ptr.c \
       ft_print_unsigned.c \
       ft_printf.c \
       utils.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c $(DEPS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all re fclean clean
