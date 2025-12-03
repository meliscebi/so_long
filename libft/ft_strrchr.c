/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/11 22:56:26 by mcebi             #+#    #+#             */
/*   Updated: 2025/06/25 13:15:42 by mcebi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*s2;
	int		i;

	s2 = (char *)s;
	i = ft_strlen(s2);
	while (i >= 0)
	{
		if (s2[i] == (char) c)
			return (s2 + i);
		i--;
	}
	return (NULL);
}
