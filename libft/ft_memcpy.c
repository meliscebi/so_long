/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/02 12:52:12 by mcebi             #+#    #+#             */
/*   Updated: 2025/06/25 10:53:10 by mcebi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*dest2;
	unsigned char	*src2;
	size_t			i;

	if (src == NULL && dest == NULL)
		return (dest);
	dest2 = (unsigned char *) dest;
	src2 = (unsigned char *) src;
	i = 0;
	while (n > i)
	{
		dest2[i] = src2[i];
		i++;
	}
	return (dest);
}
