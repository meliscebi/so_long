/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/13 19:57:37 by mcebi             #+#    #+#             */
/*   Updated: 2025/06/25 13:15:32 by mcebi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;
	char	*big2;
	char	*little2;

	big2 = (char *)big;
	little2 = (char *)little;
	if (*little == '\0')
		return (big2);
	if (len == 0)
		return (NULL);
	i = 0;
	while (big2[i] != '\0' && i < len)
	{
		j = 0;
		while (big2[i + j] == little2[j] && big2[i + j] && i + j < len)
		{
			j++;
			if (little2[j] == 0)
				return (big2 + i);
		}
		i++;
	}
	return (NULL);
}
