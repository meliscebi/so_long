/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 16:01:02 by mcebi             #+#    #+#             */
/*   Updated: 2025/12/16 18:09:33 by mcebi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	ft_strlen_gnl(char *str)
{
	int	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

char	*gnl_strjoin(char *str1, char *str2)
{
	char	*res;
	int		str1_len;
	int		str2_len;
	int		i;

	str1_len = ft_strlen_gnl(str1);
	str2_len = ft_strlen_gnl(str2);
	res = (char *) malloc((str1_len + str2_len + 1) * sizeof(char));
	if (res == NULL)
		return (NULL);
	i = 0;
	while (i < str1_len + str2_len)
	{
		if (i < str1_len)
		{
			res[i] = str1[i];
		}
		else
			res[i] = str2[i - str1_len];
		i++;
	}
	res[i] = '\0';
	return (res);
}

char	*gnl_strchr(char *str, int c)
{
	char	*s2;

	if (!str)
		return (NULL);
	s2 = (char *)str;
	while (*s2)
	{
		if (*s2 == (char)c)
			return (s2);
		s2++;
	}
	if ((char)c == '\0')
		return (s2);
	return (NULL);
}

char	*gnl_substr(char *s, int start, int len)
{
	char	*str;
	int		i;

	if (!s)
		return (NULL);
	if (start >= ft_strlen_gnl(s))
		return (NULL);
	if (ft_strlen_gnl(s) - start < len)
		len = ft_strlen_gnl(s) - start;
	str = (char *)malloc((len + 1) * sizeof(char));
	if (!str)
		return (NULL);
	i = 0;
	while (i < len && s[start + i])
	{
		str[i] = s[start + i];
		i++;
	}
	str[i] = '\0';
	return (str);
}
