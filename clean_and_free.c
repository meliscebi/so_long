/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   clean_and_free.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 06:56:19 by melis             #+#    #+#             */
/*   Updated: 2025/12/15 16:30:57 by mcebi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static void	destroy_images(t_game *g)
{
	if (g->img_wall)
		mlx_destroy_image(g->mlx, g->img_wall);
	if (g->img_floor)
		mlx_destroy_image(g->mlx, g->img_floor);
	if (g->img_player_idle)
		mlx_destroy_image(g->mlx, g->img_player_idle);
	if (g->img_player_up)
		mlx_destroy_image(g->mlx, g->img_player_up);
	if (g->img_player_down)
		mlx_destroy_image(g->mlx, g->img_player_down);
	if (g->img_player_left)
		mlx_destroy_image(g->mlx, g->img_player_left);
	if (g->img_player_right)
		mlx_destroy_image(g->mlx, g->img_player_right);
	if (g->img_collect)
		mlx_destroy_image(g->mlx, g->img_collect);
	if (g->img_exit_closed)
		mlx_destroy_image(g->mlx, g->img_exit_closed);
	if (g->img_exit_open)
		mlx_destroy_image(g->mlx, g->img_exit_open);
}

static void	destroy_window_and_map(t_game *g)
{
	if (g->win)
	{
		mlx_destroy_window(g->mlx, g->win);
		g->win = NULL;
	}
	if (g->map)
	{
		free_map(g->map);
		g->map = NULL;
	}
}

void	cleanup_game(t_game *game)
{
	if (!game)
		return ;
	destroy_images(game);
	destroy_window_and_map(game);
	if (game->mlx)
	{
		mlx_destroy_display(game->mlx);
		free(game->mlx);
	}
}

void	free_map(t_map *map)
{
	int	i;

	if (!map)
		return ;
	if (map->grid)
	{
		i = 0;
		while (i < map->height && map->grid[i])
		{
			free(map->grid[i]);
			i++;
		}
		free(map->grid);
		map->grid = NULL;
	}
}

