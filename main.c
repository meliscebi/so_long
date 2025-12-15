/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melis <melis@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 21:15:48 by mcebi             #+#    #+#             */
/*   Updated: 2025/12/13 04:12:43 by melis            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"


static int	close_window(t_game *game)
{
	cleanup_game(game);
	exit(0);
	return(0);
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
	if (!validate_map(&map))
		return (free_map(&map), 1);
	if (!validate_path(&map))
		return (free_map(&map), ft_printf("Error: Map is unsolvable (Unreachable E or C). \n"), 1);
	game.map = &map;
	game.moves = 0;
	game.collected = 0;
	game.player_dir = 0;
	if (!init_game(&game))
		return (free_map(&map), cleanup_game(&game), 1);
	mlx_hook(game.win, 2, 1L<<0, handle_key, &game);
	mlx_hook(game.win, 17, 1L<<17, close_window, &game);
	mlx_loop(game.mlx);
	cleanup_game(&game);
	return (0);
}
