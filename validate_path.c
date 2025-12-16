/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_path.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 23:00:07 by mcebi             #+#    #+#             */
/*   Updated: 2025/12/16 16:59:34 by mcebi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static void	free_map_copy(char **map, int height)
{
	int	i;

	i = 0;
	while (i < height)
	{
		free(map[i]);
		i++;
	}
	free(map);
}

static int	check_accessibility(char **map_copy)
{
	int	i;
	int	j;

	i = 0;
	while (map_copy[i])
	{
		j = 0;
		while (map_copy[i][j])
		{
			if (map_copy[i][j] == 'C' || map_copy[i][j] == 'E')
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

static void	flood_fill(char **map, int x, int y, t_map *game_map)
{
	if (x < 0 || y < 0 || x >= game_map->width || y >= game_map->height)
		return ;
	if (map[y][x] == '1' || map[y][x] == 'F')
		return ;
	if (map[y][x] == 'E')
	{
		map[y][x] = 'F';
		return ;
	}
	map[y][x] = 'F';
	flood_fill(map, x + 1, y, game_map);
	flood_fill(map, x - 1, y, game_map);
	flood_fill(map, x, y + 1, game_map);
	flood_fill(map, x, y - 1, game_map);
}

static char	**copy_map(t_map *map)
{
	char	**copy;
	int		i;

	copy = (char **)malloc(sizeof(char *) * (map->height + 1));
	if (!copy)
		return (NULL);
	i = 0;
	while (i < map->height)
	{
		copy[i] = ft_strdup(map->grid[i]);
		if (!copy[i])
		{
			while (--i >= 0)
				free(copy[i]);
			free(copy);
			return (NULL);
		}
		i++;
	}
	copy[i] = NULL;
	return (copy);
}

int	validate_path(t_map *map)
{
	char	**map_copy;
	int		valid;

	map_copy = copy_map(map);
	if (!map_copy)
		return (0);
	flood_fill(map_copy, map->player_x, map->player_y, map);
	valid = check_accessibility(map_copy);
	free_map_copy(map_copy, map->height);
	return (valid);
}
