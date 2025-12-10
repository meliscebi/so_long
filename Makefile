CC = gcc
NAME = so_long
CFLAGS = -Wall -Wextra -Werror
LFLAGS = -fno-pie -no-pie

SRCS = main.c read_map.c validate_map.c validate_path.c map_utils.c init_game.c cleanup.c draw.c
GNL_SRCS = get_next_line/get_next_line.c get_next_line/get_next_line_utils.c
OBJS = $(SRCS:.c=.o)
GNL_OBJS = $(GNL_SRCS:.c=.o)

INCLUDES = -I./libft -I./get_next_line -I./ft_printf -I./minilibx-linux
LIBFT_DIR = ./libft
LIBFT_A = $(LIBFT_DIR)/libft.a
FTF_DIR = ./ft_printf
FTF_A = $(FTF_DIR)/libftprintf.a
MLX_DIR = ./minilibx-linux
MLX_FLAGS = -L$(MLX_DIR) -lmlx -lX11 -lXext -lm

all: $(NAME)

$(NAME): $(LIBFT_A) $(FTF_A) $(OBJS) $(GNL_OBJS)
	$(CC) $(CFLAGS) $(LFLAGS) $(INCLUDES) -o $(NAME) $(OBJS) $(GNL_OBJS) $(LIBFT_A) $(FTF_A) $(MLX_FLAGS)

$(LIBFT_A):
	$(MAKE) -C $(LIBFT_DIR)

$(FTF_A):
	$(MAKE) -C $(FTF_DIR)

$(LIBFT_A):
	$(MAKE) -C $(LIBFT_DIR)

$(FTF_A):
	$(MAKE) -C $(FTF_DIR)

%.o: %.c so_long.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	-$(MAKE) -C $(LIBFT_DIR) clean
	-$(MAKE) -C $(FTF_DIR) clean
	rm -f $(OBJS) $(GNL_OBJS)

fclean: clean
	-$(MAKE) -C $(LIBFT_DIR) fclean
	-$(MAKE) -C $(FTF_DIR) fclean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re