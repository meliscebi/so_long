/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 21:15:48 by mcebi             #+#    #+#             */
/*   Updated: 2025/12/15 16:48:03 by mcebi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static int	on_destroy(void *param)
{
	t_game	*g;

	g = (t_game *)param;
	cleanup_game(g);
	exit(0);
	return (0);
}
static int	close_window(t_game *game)
{
	cleanup_game(game);
	exit(0);
	return(0);
}
static int	validate_and_report(t_map *map)
{
	if (!validate_map(map))
	{
		free_map(map);
		return (1);
	}
	if (!validate_path(map))
	{
		free_map(map);
		ft_printf("Error: Map is unsolvable (Unreachable E or C). \n");
		return (1);
	}
	return (0);
}
int main(int argc, char **argv)
{
	t_game	game;
	t_map	map;

	game = (t_game){0};
	map = (t_map){0};
	if (argc != 2)
		return (ft_printf("Usage: ./so_long <map.ber>\n"), 1);
	map.grid = read_map(argv[1], &map.height);
	if (!map.grid)
		return (ft_printf("Error: Map could not be read or invalid file format.\n"), 1);
	if (validate_and_report(&map))
		return (1);
	game.map = &map;
	game.moves = 0;
	game.collected = 0;
	game.player_dir = 0;
	if (!init_game(&game))
		return (free_map(&map), 1);
	mlx_hook(game.win, 2, 1L<<0, handle_key, &game);
	mlx_hook(game.win, 17, 1L<<17, close_window, &game);
	mlx_hook(game.win, 17, 0L, on_destroy, &game);
	mlx_loop(game.mlx);
	cleanup_game(&game);
	return (0);
}
