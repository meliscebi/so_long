/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 16:01:05 by mcebi             #+#    #+#             */
/*   Updated: 2025/12/16 18:09:47 by mcebi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*ft_line_save(char **str)
{
	char	*line;
	char	*res;
	int		i;

	i = 0;
	if (!*str)
		return (NULL);
	while ((*str)[i] != '\0' && (*str)[i] != '\n')
		i++;
	if ((*str)[i] == '\n')
		i++;
	line = gnl_substr(*str, 0, i);
	res = gnl_substr(*str, i, ft_strlen_gnl(*str + i));
	free (*str);
	*str = res;
	return (line);
}

static char	*ft_read_line(int fd, char *str, int read_bytes)
{
	char	*string;
	char	*temp;

	string = malloc(BUFFER_SIZE + 1);
	if (!string)
		return (free(str), NULL);
	while (read_bytes != 0 && !gnl_strchr(str, '\n'))
	{
		read_bytes = read(fd, string, BUFFER_SIZE);
		if (read_bytes == -1)
			return (free (string), free (str), NULL);
		string[read_bytes] = '\0';
		temp = gnl_strjoin(str, string);
		if (!temp)
			return (free(string), NULL);
		free (str);
		str = temp;
	}
	free (string);
	return (str);
}

char	*get_next_line(int fd)
{
	static char		*str;
	char			*line;
	int				read_bytes;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	read_bytes = 1;
	str = ft_read_line(fd, str, read_bytes);
	if (!str)
		return (NULL);
	line = ft_line_save(&str);
	return (line);
}
