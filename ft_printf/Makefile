NAME = libftprintf.a

SRCS = ft_printf.c\
		ft_printf_format.c\
		ft_putchar.c\
		ft_putstr.c\
		ft_print_ptr.c\
		ft_strlen.c\
		ft_putnbr_base.c\
		ft_putnbr_base_s.c

CC = cc 
CFLAGS = -Wall -Wextra -Werror

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar -rcs $(NAME) $(OBJS)

clean:
	rm -rf $(OBJS)
fclean: clean
	rm -rf $(NAME)
re: fclean all

.PHONY: re all clean fclean
