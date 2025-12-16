/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cleanup_loaded_img.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 21:17:03 by mcebi             #+#    #+#             */
/*   Updated: 2025/12/16 21:27:50 by mcebi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	cleanup_player_images(t_game *g)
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

void	cleanup_map_images(t_game *g)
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
