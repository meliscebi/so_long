/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_game.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melis <melis@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 03:08:30 by mcebi             #+#    #+#             */
/*   Updated: 2025/12/12 06:54:33 by melis            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include	"so_long.h"

static int load_textures(t_game *game)
{
    int	width;
    int	height;

    game->img_wall = mlx_xpm_file_to_image(game->mlx, 
        "path/to/wall.xpm", &width, &height);
    game->img_floor = mlx_xpm_file_to_image(game->mlx, 
        "path/to/floor.xpm", &width, &height);
    game->img_player = mlx_xpm_file_to_image(game->mlx, 
        "path/to/player.xpm", &width, &height);
    game->img_collect = mlx_xpm_file_to_image(game->mlx, 
        "path/to/collectible.xpm", &width, &height);
    game->img_exit = mlx_xpm_file_to_image(game->mlx, 
        "path/to/exit.xpm", &width, &height);
    if (!game->img_wall || !game->img_floor || !game->img_player 
        || !game->img_collect || !game->img_exit)
        return (0); 
    return (1);
}

static void	put_image_to_window(t_game *game, int x, int y)
{
	char	cell;
	
	cell = game->map->grid[y][x];
	if (cell == '1')
		mlx_put_image_to_window(game->mlx, game->win,
			game->img_wall, x * TILE_SIZE, y * TILE_SIZE);
	else if (cell == 'C')
		mlx_put_image_to_window(game->mlx, game->win,
				game->img_collect, x * TILE_SIZE, y * TILE_SIZE);
	else if (cell = 'E')
		mlx_put_image_to_window(game->mlx, game->win,
			game->img_exit, x * TILE_SIZE, y * TILE_SIZE);	
	else
		mlx_put_image_to_window(game->mlx, game->win,
			game->img_wall, x * TILE_SIZE, y * TILE_SIZE);
}

int	draw_map(t_game *game)
{
	int	x;
	int	y;

	y = 0;
	while (y < game->map->height)
	{
		x = 0;
		while (x < game->map->width)
		{
			put_img_to_window(game, x, y);
			x++;
		}
		y++;
	}
	mlx_put_image_to_window(game->mlx, game->win, game->img_player, 
		game->map->player_x * TILE_SIZE,
		game->map->player_y * TILE_SIZE);
	return (0);
}

int	init_game(t_game *game)
{
	int	win_width;
	int	win_height;

	win_width = game->map->width * TILE_SIZE;
	win_height = game->map->height * TILE_SIZE;
	game->mlx = mlx_init();
	if (!game->mlx)
		return (ft_printf("Error: MLX initialization failed.\n"), 0);
	game->win = mlx_new_window(game->mlx, win_width, win_height, "so_long");
	if (!game->win)
		return (ft_printf("Error: Window creation failed.\n"), 0);
	if (!load_textures(game))
		return (ft_printf("Error: Texture loading failed.\n"), 0);
	if (!draw_map(game))
		return (ft_printf("Error: Map drawing failed.\n"), 0);
	return (1);
}