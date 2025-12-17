/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_game.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melis <melis@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 03:08:30 by mcebi             #+#    #+#             */
/*   Updated: 2025/12/18 01:35:46 by melis            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static void	*init_and_check_screen(int map_w, int map_h, int size)
{
	void	*mlx;
	int		max_w;
	int		max_h;
	int		win_w;
	int		win_h;

	mlx = mlx_init();
	if (!mlx)
		return (NULL);
	mlx_get_screen_size(mlx, &max_w, &max_h);
	win_w = map_w * size;
	win_h = map_h * size;
	if (win_w > max_w || win_h > max_h)
	{
		ft_printf("Error: window (%d x %d) exceeds screen (%d x %d)\n", win_w,
			win_h, max_w, max_h);
		mlx_destroy_display(mlx);
		free(mlx);
		return (NULL);
	}
	return (mlx);
}

static int init_window(t_game *game)
{
	int win_width;
	int win_height;

	win_width = game->map->width * TILE_SIZE;
	win_height = game->map->height * TILE_SIZE;
	game->mlx = init_and_check_screen(game->map->width, game->map->height, TILE_SIZE);
	if (!game->mlx)
		return (ft_printf("Error: MLX initialization failed.\n"), 0);
	game->win = mlx_new_window(game->mlx, win_width, win_height, "so_long");
	if (!game->win)
	{
		cleanup_game(game);
		return (ft_printf("Error: Window creation failed.\n"), 0);
	}
	return (1);
}

static int init_content(t_game *game)
{
	if (!load_textures(game))
	{
		cleanup_game(game);
		return (ft_printf("Error: Texture loading failed.\n"), 0);
	}
	if (!draw_map(game))
	{
		cleanup_game(game);
		return (ft_printf("Error: Map drawing failed.\n"), 0);
	}
	return (1);
}
int	init_game(t_game *game)
{
	int	win_width;
	int	win_height;

    if (!init_window(game))
        return (0);
    if (!init_content(game))
        return (0);
    return (1);
}
