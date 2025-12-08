/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melis <melis@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 21:15:48 by mcebi             #+#    #+#             */
/*   Updated: 2025/12/08 02:42:17 by melis            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int main(int argc, char **argv)
{
    t_game  game;
    t_map   map;
    
	if (argc != 2)
    {
        ft_printf("Usage: ./so_long <map.ber>\n");
        return (1);
    }
    
    map.grid = read_map(argv[1], &map.height);
    if (!map.grid)
    {
        ft_printf("Error: Map could not be read or invalid file format.\n");
        return (1);
    }
    if (!validate_map(&map))
        return (1);
    game.map = &map;
}
