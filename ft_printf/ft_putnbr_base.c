/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/06 18:40:29 by mcebi             #+#    #+#             */
/*   Updated: 2025/07/12 12:52:44 by mcebi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_len(unsigned long long num, unsigned long long len)
{
	int	i;

	i = 0;
	if (num == 0)
		return (1);
	while (num)
	{
		num = num / len;
		i++;
	}
	return (i);
}

int	ft_putnbr_base(unsigned long long num, char *base)
{
	unsigned long long	len;
	unsigned long long	j;
	unsigned long long	i;
	int					counter;
	char				*str;

	len = (unsigned long long)ft_strlen(base);
	i = ft_len(num, len);
	str = malloc(i + 1);
	if (!str)
		return (0);
	if (num == 0)
		str[0] = base[0];
	j = i - 1;
	while (num > 0)
	{
		str[j] = base[num % len];
		num = num / len;
		j--;
	}
	str[i] = '\0';
	counter = ft_putstr(str);
	free(str);
	return (counter);
}
