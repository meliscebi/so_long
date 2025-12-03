CC = gcc
NAME = so_long

SRCS = main.c
OBJS = $(SRCS:.c=.o)

INCLUDES = -I./libft -I./get_next_line -I./ft_printf -I./minilibx-linux
LIBFT_DIR = ./libft
LIBFT_A = $(LIBFT_DIR)/libft.a
GNL_DIR = ./get_next_line
GNL_A = $(GNL_DIR)/libgnl.a
FTF_DIR = ./ft_printf
FTF_A = $(FTF_DIR)/libftprintf.a
MLX_DIR = ./minilibx-linux
MLX_FLAGS = -L$(MLX_DIR) -lmlx -lX11 -lXext -lm

all: $(NAME)

$(NAME): $(LIBFT_A) $(GNL_A) $(FTF_A) $(OBJS)
    $(CC) $(CFLAGS) $(INCLUDES) -o $(NAME) $(OBJS) $(LIBFT_A) $(GNL_A) $(FTF_A) $(MLX_FLAGS)

$(LIBFT_A):
    $(MAKE) -C $(LIBFT_DIR)

$(GNL_A):
    $(MAKE) -C $(GNL_DIR)

$(FTF_A):
    $(MAKE) -C $(FTF_DIR)

%.o: %.c fractol.h
    $(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
    -$(MAKE) -C $(LIBFT_DIR) clean
    -$(MAKE) -C $(GNL_DIR) clean
    -$(MAKE) -C $(FTF_DIR) clean
    rm -f $(OBJS)

fclean: clean
    -$(MAKE) -C $(LIBFT_DIR) fclean
    -$(MAKE) -C $(GNL_DIR) fclean
    -$(MAKE) -C $(FTF_DIR) fclean
    rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re