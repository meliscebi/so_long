/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_map.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 22:37:44 by mcebi             #+#    #+#             */
/*   Updated: 2025/12/15 16:50:28 by mcebi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include    "so_long.h"

static int is_rectangle(t_map *map)
{
    int i;
    size_t first_len;

    if (!map->grid || !map->grid[0])
        return (0);
    first_len = ft_strlen(map->grid[0]);
    i = 1;
    while (i < map->height)
    {
        if (ft_strlen(map->grid[i]) != first_len)
            return (0);
        i++;
    }
    map->width = (int)first_len;
    return (1);
}
static int check_walls(t_map *map)
{
    int i;

    i = 0;
    while (i < map->width)
    {
        if (map->grid[0][i] != '1')
            return (0);
        i++;
    }
    i = 0;
    while (i < map->width)
    {
        if (map->grid[map->height - 1][i] != '1')
            return (0);
        i++;
    }
    i = 0;
    while (i < map->height)
    {
        if (map->grid[i][0] != '1' || map->grid[i][map->width - 1] != '1')
            return (0);
        i++;
    }
    return (1);
}
static int check_valid_characters(t_map *map)
{
    int i;
    int j;

    i = 0;
    while (i < map->height)
    {
        j = 0;
        while (j < map->width)
        {
            if (map->grid[i][j] != '0' &&
                map->grid[i][j] != '1' &&
                map->grid[i][j] != 'E' &&
                map->grid[i][j] != 'P' &&
                map->grid[i][j] != 'C')
                return (0);
            j++;
        }
        i++;
    }
    return (1);
}
static int check_elements_count(t_map *map)
{
    int i, j;
    int p_count, e_count, c_count;

    p_count = 0;
    e_count = 0;
    c_count = 0;
    i = 0;
    while (i < map->height)
    {
        j = 0;
        while (j < map->width)
        {
            if (map->grid[i][j] == 'P')
                p_count++;
            else if (map->grid[i][j] == 'C')
                c_count++;
            else if (map->grid[i][j] == 'E')
                e_count++;
            j++;
        }
        i++;
    }
    map->collectibles = c_count;
    return (p_count == 1 && e_count == 1 && c_count >= 1);
}

int validate_map(t_map *map)
{
    if (!is_rectangle(map))
        return (ft_printf("Error\nMap is not rectangular\n"), 0);
    if (!check_walls(map))
        return (ft_printf("Error\nMap not surrounded by walls\n"), 0);
    if (!check_valid_characters(map) || !check_elements_count(map))
        return (ft_printf("Error\nInvalid map elements\n"), 0);
    set_positions(map);
    return (1);
}
