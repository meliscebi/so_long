/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_utils.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melis <melis@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 04:07:49 by melis             #+#    #+#             */
/*   Updated: 2025/12/08 04:13:31 by melis            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include    "so_long.h"

void    set_positions(t_map *map)
{
    int i;
    int j;
    
    i = 0;
    while (i < map->height)
    {
        j = 0;
        while (j < map->width)
        {
            if (map->grid[i][j] == 'P')
            {
                map->player_x = j;
                map->player_y = i;
            }
            else if (map->grid[i][j] == 'E')
            {
                map->exit_x = j;
                map->exit_y = i;
            }
            j++;
        }
        i++;
    }
}

