/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/06 17:56:37 by mcebi             #+#    #+#             */
/*   Updated: 2025/07/12 12:33:28 by mcebi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_ptr(unsigned long long ptr)
{
	int	counter;

	counter = 2;
	if (ptr == '\0')
		return (ft_putstr("(nil)"));
	ft_putchar('0');
	ft_putchar('x');
	counter += ft_putnbr_base(ptr, "0123456789abcdef");
	return (counter);
}
