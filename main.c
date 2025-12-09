/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melis <melis@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 21:15:48 by mcebi             #+#    #+#             */
/*   Updated: 2025/12/09 00:36:51 by melis            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int main(int argc, char **argv)
{
    t_game  game;
    t_map   map;
    
    t_game  game = {0};
    t_map   map = {0};
	if (argc != 2)
        return (ft_printf("Usage: ./so_long <map.ber>\n"), 1);
    map.grid = read_map(argv[1], &map.height);
    if (!map.grid)
        return (ft_printf("Error: Map could not be read or invalid file format.\n"), 1);
    if (!validate_map(&map))
        return (free_map(&map), 1);
    if (!validate_path(&map))
        return (free_map(&map), ft_printf("Error: Map is unsolvable (Unreachable E or C).\n"), 1);
    game.map = &map;
    if (!init_game(&game))
        return (free_map(&map), 1);
    mlx_loop(game.mlx);
    cleanup_game(&game);
    return (0);
}
