/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_format.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/05 17:29:14 by mcebi             #+#    #+#             */
/*   Updated: 2025/07/12 12:38:55 by mcebi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_format(char c, va_list *ap)
{
	int		counter;
	char	*hex;
	char	*hex_big;

	counter = 0;
	hex = "0123456789abcdef";
	hex_big = "0123456789ABCDEF";
	if (c == 'c')
		counter += ft_putchar(va_arg(*ap, int));
	else if (c == 's')
		counter += ft_putstr(va_arg(*ap, char *));
	else if (c == 'p')
		counter += ft_print_ptr(va_arg(*ap, unsigned long long));
	else if (c == 'd' || c == 'i')
		counter += ft_putnbr_base_s(va_arg(*ap, int), "0123456789");
	else if (c == 'u')
		counter += ft_putnbr_base(va_arg(*ap, unsigned int), "0123456789");
	else if (c == 'x')
		counter += ft_putnbr_base(va_arg(*ap, unsigned int), hex);
	else if (c == 'X')
		counter += ft_putnbr_base(va_arg(*ap, unsigned int), hex_big);
	else if (c == '%')
		counter += ft_putchar('%');
	return (counter);
}
