/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw_map.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melis <melis@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 07:51:45 by melis             #+#    #+#             */
/*   Updated: 2025/12/13 04:46:37 by melis            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static void	put_image_to_window(t_game *game, int x, int y)
{
	char	cell;

	cell = game->map->grid[y][x];
	if (cell == '1')
		mlx_put_image_to_window(game->mlx, game->win,
			game->img_wall, x * TILE_SIZE, y * TILE_SIZE);
	else if (cell == 'C')
		mlx_put_image_to_window(game->mlx, game->win, game->img_collect,
			x * TILE_SIZE, y * TILE_SIZE);
	else if (cell == 'E')
	{
		if (game->collected == game->map->collectibles)
			mlx_put_image_to_window(game->mlx, game->win, game->img_exit_open,
				x * TILE_SIZE, y * TILE_SIZE);
		else
			mlx_put_image_to_window(game->mlx, game->win, game->img_exit_closed,
				x * TILE_SIZE, y * TILE_SIZE);
	}
	else
		mlx_put_image_to_window(game->mlx, game->win,
			game->img_floor, x * TILE_SIZE, y * TILE_SIZE);
}

static void	draw_tiles(t_game *game)
{
	int	x;
	int	y;

	y = 0;
	while (y < game->map->height)
	{
		x = 0;
		while (x < game->map->width)
		{
			put_image_to_window(game, x, y);
			x++;
		}
		y++;
	}
}
static void	draw_player(t_game *game)
{
	void	*p;

	p = game->img_player_idle;
	if (game->player_dir == 1)
		p = game->img_player_up;
	else if (game->player_dir == 2)
		p = game->img_player_down;
	else if (game->player_dir == 3)
		p = game->img_player_left;
	else if (game->player_dir == 4)
		p = game->img_player_right;
	mlx_put_image_to_window(game->mlx, game->win, p, 
		game->map->player_x * TILE_SIZE,
		game->map->player_y * TILE_SIZE);
}
int	draw_map(t_game *game)
{
	draw_tiles(game);
	draw_player(game);
	return (1);
}