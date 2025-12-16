NAME	= so_long
CC		= cc
CFLAGS	= -Wall -Wextra -Werror

MLX_DIR     = ./minilibx-linux
LIBFT_DIR   = ./libft
PRINTF_DIR  = ./ft_printf
GNL_DIR     = ./get_next_line

LIBFT       = $(LIBFT_DIR)/libft.a
PRINTF      = $(PRINTF_DIR)/libftprintf.a
MLX         = $(MLX_DIR)/libmlx.a

MLX_FLAGS   = -L$(MLX_DIR) -lmlx -L/usr/lib -lXext -lX11 -lm -lz
MLX_GIT     = https://github.com/42Paris/minilibx-linux.git

GNL_SRCS    = $(GNL_DIR)/get_next_line.c $(GNL_DIR)/get_next_line_utils.c

SRCS = \
    main.c \
    read_map.c \
    validate_map.c \
    validate_path.c \
    map_utils.c \
    init_game.c \
    load_textures.c \
    handle_key.c \
    draw_map.c \
    clean.c \
    free_map.c \
    $(GNL_SRCS)

OBJS	= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(MLX_DIR) $(OBJS) $(LIBFT) $(PRINTF) $(MLX)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) $(PRINTF) $(MLX_FLAGS) -o $(NAME)

$(LIBFT):
		make -C $(LIBFT_DIR)

$(PRINTF):
	make -C $(PRINTF_DIR)

$(MLX_DIR):
	@echo "📦 Cloning MinilibX..."
	git clone $(MLX_GIT) $(MLX_DIR)

$(MLX): | $(MLX_DIR)
	make -C $(MLX_DIR)

%.o: %.c
	$(CC) $(CFLAGS) -I./ -I$(GNL_DIR) -I$(LIBFT_DIR) -I$(PRINTF_DIR) -I$(MLX_DIR) -c $< -o $@

clean:
	make clean -C $(LIBFT_DIR)
	make clean -C $(PRINTF_DIR)
	@if [ -d $(MLX_DIR) ]; then make clean -C $(MLX_DIR); fi
	rm -f $(OBJS)

fclean: clean
	make fclean -C $(LIBFT_DIR)
	make fclean -C $(PRINTF_DIR)
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
