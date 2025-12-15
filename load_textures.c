/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_textures.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melis <melis@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 07:53:33 by melis             #+#    #+#             */
/*   Updated: 2025/12/13 04:42:26 by melis            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static void	cleanup_textures(t_game *game)
{
	if (game->img_wall)
		mlx_destroy_image(game->mlx, game->img_wall);
	if (game->img_floor)
		mlx_destroy_image(game->mlx, game->img_floor);
	if (game->img_player_idle)
		mlx_destroy_image(game->mlx, game->img_player_idle);
	if (game->img_player_up)
		mlx_destroy_image(game->mlx, game->img_player_up);
	if (game->img_player_down)
		mlx_destroy_image(game->mlx, game->img_player_down);
	if (game->img_player_left)
		mlx_destroy_image(game->mlx, game->img_player_left);
	if (game->img_player_right)
		mlx_destroy_image(game->mlx, game->img_player_right);
	if (game->img_collect)
		mlx_destroy_image(game->mlx, game->img_collect);
	if (game->img_exit_closed)
		mlx_destroy_image(game->mlx, game->img_exit_closed);
	if (game->img_exit_open)
		mlx_destroy_image(game->mlx, game->img_exit_open);
}

int	load_textures(t_game *game)
{
	int	w;
	int	h;

	game->img_wall = mlx_xpm_file_to_image(game->mlx, "./textures/wall.xpm", &w, &h);
	game->img_floor = mlx_xpm_file_to_image(game->mlx, "./textures/floor.xpm", &w, &h);
	game->img_player_idle = mlx_xpm_file_to_image(game->mlx, "./textures/player_idle.xpm", &w, &h);
	game->img_player_up = mlx_xpm_file_to_image(game->mlx, "./textures/player_up.xpm", &w, &h);
	game->img_player_down = mlx_xpm_file_to_image(game->mlx, "./textures/player_down.xpm", &w, &h);
	game->img_player_left = mlx_xpm_file_to_image(game->mlx, "./textures/player_left.xpm", &w, &h);
	game->img_player_right = mlx_xpm_file_to_image(game->mlx, "./textures/player_right.xpm", &w, &h);
	game->img_collect = mlx_xpm_file_to_image(game->mlx, "./textures/collectible.xpm", &w, &h);
	game->img_exit_closed = mlx_xpm_file_to_image(game->mlx, "./textures/exit_closed.xpm", &w, &h);
	game->img_exit_open = mlx_xpm_file_to_image(game->mlx, "./textures/exit_open.xpm", &w, &h);
	if (!game->img_wall || !game->img_floor || !game->img_player_idle ||
		!game->img_player_up || !game->img_player_down ||
		!game->img_player_left || !game->img_player_right ||
		!game->img_collect || !game->img_exit_closed || !game->img_exit_open)
		return (cleanup_textures(game), 0);
	return (1);
}
