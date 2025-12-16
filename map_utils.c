/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_utils.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 04:07:49 by melis             #+#    #+#             */
/*   Updated: 2025/12/16 17:33:28 by mcebi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	set_positions(t_map *map)
{
	int	i;
	int	j;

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

static void	count_elements(t_map *map, int *p, int *e, int *c)
{
	int	i;
	int	j;

	i = 0;
	while (i < map->height)
	{
		j = 0;
		while (j < map->width)
		{
			if (map->grid[i][j] == 'P')
				(*p)++;
			else if (map->grid[i][j] == 'C')
				(*c)++;
			else if (map->grid[i][j] == 'E')
				(*e)++;
			j++;
		}
		i++;
	}
}

int	check_elements_count(t_map *map)
{
	int	p_count;
	int	e_count;
	int	c_count;

	p_count = 0;
	e_count = 0;
	c_count = 0;
	count_elements(map, &p_count, &e_count, &c_count);
	map->collectibles = c_count;
	return (p_count == 1 && e_count == 1 && c_count >= 1);
}
