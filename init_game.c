/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_game.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 03:08:30 by mcebi             #+#    #+#             */
/*   Updated: 2025/12/15 17:42:17 by mcebi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include	"so_long.h"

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
	{
		free(game->mlx);
		return (ft_printf("Error: Window creation failed.\n"), 0);
	}
	if (!load_textures(game))
	{
		mlx_destroy_window(game->mlx, game->win);
		mlx_destroy_display(game->mlx);
		free(game->mlx);
		return (ft_printf("Error: Texture loading failed.\n"), 0);
	}
	if (!draw_map(game))
		return (ft_printf("Error: Map drawing failed.\n"), 0);
	return (1);
}
