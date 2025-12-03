/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base_s.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/12 11:47:43 by mcebi             #+#    #+#             */
/*   Updated: 2025/07/12 12:47:45 by mcebi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_base_s(int n, char *base)
{
	unsigned long long	num;
	int					counter;

	counter = 0;
	if (n == -2147483648)
	{
		counter += ft_putstr("-2147483648");
		return (counter);
	}
	if (n < 0)
	{
		counter += ft_putchar('-');
		num = (unsigned long long)(-n);
	}
	else
		num = (unsigned long long)n;
	counter += ft_putnbr_base(num, base);
	return (counter);
}
