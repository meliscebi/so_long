/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_map.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melis <melis@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 00:14:38 by mcebi             #+#    #+#             */
/*   Updated: 2025/12/13 04:14:45 by melis            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static int	is_ber_true(const char *path)
{
	int len;

	if (!path)
		return (0);
	len = ft_strlen((char *)path);
	if (len < 5)
		return (0);
	return (!ft_strncmp((char *)path + len - 4, ".ber", 4));
}

static int find_row_count(const char *path)
{
	int		fd;
	char	*line;
	int		count;

	count = 0;
	fd = open(path, O_RDONLY);
	if (fd < 0)
		return (0);
	while ((line = get_next_line(fd)))
	{
		count++;
		free(line);
	}
	close(fd);
	return (count);
}

static char **make_map(const char *path, int row_count)
{
	char	**grid;
	char 	*line;
	int		fd;
	int		i;

	grid = malloc(sizeof(char *) * (row_count + 1));
	if (!grid)
		return (NULL);
	fd = open(path, O_RDONLY);
	if (fd < 0)
		return (free(grid), NULL);
	i = 0;
	while (i < row_count)
	{
		line = get_next_line(fd);
		if (!line)
			break;
		grid[i] = ft_strtrim(line, "\n");
		free(line);
		i++;
	}
	grid[i] = NULL;
	close(fd);
	return(grid);
}

char	**read_map(const char *path, int *out_row)
{
	char	**grid;
	int		row_count;

	if (!is_ber_true(path))
		return (NULL);
	row_count = find_row_count(path);
	if (row_count == 0)
		return (NULL);
	grid = make_map(path, row_count);
	if (!grid)
		return (NULL);
	if (out_row)
		*out_row = row_count;
	return(grid);
}

 