/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melis <melis@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 21:28:51 by mcebi             #+#    #+#             */
/*   Updated: 2025/12/13 05:17:40 by melis            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include "../libft/libft.h"
# include "../ft_printf/ft_printf.h"
# include "minilibx_opengl_20191021/mlx.h"
# include <fcntl.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

# define TILE_SIZE 64

char	*get_next_line(int fd);


# define KEY_W 13
# define KEY_A 0
# define KEY_S 1
# define KEY_D 2
# define KEY_ESC 53

typedef struct s_map
{
	char	**grid;
	int		width;
	int		height;
	int		player_x;
	int		player_y;
	int		exit_x;
	int		exit_y;
	int		collectibles;
}			t_map;

typedef struct s_game
{
	void	*mlx;
	void	*win;
	t_map	*map;
	void	*img_wall;
	void	*img_floor;
	void	*img_player_idle;
	void	*img_player_up;
	void	*img_player_down;
	void	*img_player_left;
	void	*img_player_right;
	void	*img_collect;
	void	*img_exit_open;
	void	*img_exit_closed;
	int		collected;
	int		moves;
	int		player_dir;
}			t_game;

char	**read_map(const char *path, int *out_row);
int 	load_textures(t_game *game);
int		validate_map(t_map *map);
int		validate_path(t_map *map);
int		init_game(t_game *game);
int 	handle_key(int keycode, t_game *game);
int 	draw_map(t_game *game);
void	set_positions(t_map *map);
void	cleanup_game(t_game *game);
void	free_map(t_map *map);

#endif
