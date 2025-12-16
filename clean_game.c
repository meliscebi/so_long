/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   clean.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 06:56:19 by melis             #+#    #+#             */
/*   Updated: 2025/12/16 16:26:11 by mcebi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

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

static void	destroy_player_images(t_game *g)
{
	if (g->img_player_idle)
	{
		mlx_destroy_image(g->mlx, g->img_player_idle);
		g->img_player_idle = NULL;
	}
	if (g->img_player_up)
	{
		mlx_destroy_image(g->mlx, g->img_player_up);
		g->img_player_up = NULL;
	}
	if (g->img_player_down)
	{
		mlx_destroy_image(g->mlx, g->img_player_down);
		g->img_player_down = NULL;
	}
	if (g->img_player_left)
	{
		mlx_destroy_image(g->mlx, g->img_player_left);
		g->img_player_left = NULL;
	}
	if (g->img_player_right)
	{
		mlx_destroy_image(g->mlx, g->img_player_right);
		g->img_player_right = NULL;
	}
}

static void	destroy_map_images(t_game *g)
{
	if (g->img_wall)
	{
		mlx_destroy_image(g->mlx, g->img_wall);
		g->img_wall = NULL;
	}
	if (g->img_floor)
	{
		mlx_destroy_image(g->mlx, g->img_floor);
		g->img_floor = NULL;
	}
	if (g->img_collect)
	{
		mlx_destroy_image(g->mlx, g->img_collect);
		g->img_collect = NULL;
	}
	if (g->img_exit_closed)
	{
		mlx_destroy_image(g->mlx, g->img_exit_closed);
		g->img_exit_closed = NULL;
	}
	if (g->img_exit_open)
	{
		mlx_destroy_image(g->mlx, g->img_exit_open);
		g->img_exit_open = NULL;
	}
}

static void	destroy_images(t_game *g)
{
	if (!g || !g->mlx)
		return ;
	destroy_player_images(g);
	destroy_map_images(g);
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
