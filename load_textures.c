/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_textures.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 07:53:33 by melis             #+#    #+#             */
/*   Updated: 2025/12/16 16:39:28 by mcebi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static void	cleanup_loaded_images(t_game *g)
{
	if (!g || !g->mlx)
		return ;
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

static void	load_player_textures(t_game *game)
{
	int	w;
	int	h;

	game->img_player_idle = mlx_xpm_file_to_image(game->mlx,
			"./textures/player_idle.xpm", &w, &h);
	game->img_player_up = mlx_xpm_file_to_image(game->mlx,
			"./textures/player_up.xpm", &w, &h);
	game->img_player_down = mlx_xpm_file_to_image(game->mlx,
			"./textures/player_down.xpm", &w, &h);
	game->img_player_left = mlx_xpm_file_to_image(game->mlx,
			"./textures/player_left.xpm", &w, &h);
	game->img_player_right = mlx_xpm_file_to_image(game->mlx,
			"./textures/player_right.xpm", &w, &h);
}

static void	load_map_textures(t_game *game)
{
	int	w;
	int	h;

	game->img_wall = mlx_xpm_file_to_image(game->mlx, "./textures/wall.xpm", &w,
			&h);
	game->img_floor = mlx_xpm_file_to_image(game->mlx, "./textures/floor.xpm",
			&w, &h);
	game->img_collect = mlx_xpm_file_to_image(game->mlx,
			"./textures/collectible.xpm", &w, &h);
	game->img_exit_closed = mlx_xpm_file_to_image(game->mlx,
			"./textures/exit_closed.xpm", &w, &h);
	game->img_exit_open = mlx_xpm_file_to_image(game->mlx,
			"./textures/exit_open.xpm", &w, &h);
}

static int	check_textures(t_game *game)
{
	if (!game->img_wall || !game->img_floor || !game->img_player_idle
		|| !game->img_player_up || !game->img_player_down
		|| !game->img_player_left || !game->img_player_right
		|| !game->img_collect || !game->img_exit_closed || !game->img_exit_open)
	{
		cleanup_loaded_images(game);
		return (0);
	}
	return (1);
}

int	load_textures(t_game *game)
{
	load_map_textures(game);
	load_player_textures(game);
	if (!check_textures(game))
	{
		ft_printf("Error: Texture loading failed.\n");
		cleanup_loaded_images(game);
		return (0);
	}
	return (1);
}
