/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_map.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 00:14:38 by mcebi             #+#    #+#             */
/*   Updated: 2025/12/03 02:12:27 by mcebi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static int	is_ber_true(char *path)
{
	int len;

	if (!path)
		return (0);
	len = ft_strlen(path);
	if (len < 5)
		return (0);
	return (ft_strcmp(path + len - 4, ".ber", 4));
}

char	**read_map(const char *path, int *out_row)
{
    int		fd;
	char	**grid;
	char	*line;
	int		i;
	int		len;

	if (!is_ber_true(path))
		return (NULL);
	fd = open(path, O_RDONLY);
	if (fd < 0)
		return (NULL);
	
	
}
 