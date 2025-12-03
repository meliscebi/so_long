/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 16:01:05 by mcebi             #+#    #+#             */
/*   Updated: 2025/08/20 13:58:57 by mcebi            ###   ########.fr       */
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
	line = ft_substr(*str, 0, i);
	res = ft_substr(*str, i, ft_strlen(*str + i));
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
	while (read_bytes != 0 && !ft_strchr(str, '\n'))
	{
		read_bytes = read(fd, string, BUFFER_SIZE);
		if (read_bytes == -1)
			return (free (string), free (str), NULL);
		string[read_bytes] = '\0';
		temp = ft_strjoin(str, string);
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
