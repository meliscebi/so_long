/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/05 15:51:46 by mcebi             #+#    #+#             */
/*   Updated: 2025/07/12 12:45:42 by mcebi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>
# include <stdlib.h>

int		ft_printf(const char *format, ...);
int		ft_printf_format(char c, va_list *ap);
int		ft_putchar(int c);
int		ft_putstr(char *str);
int		ft_print_ptr(unsigned long long ptr);
int		ft_putnbr_base(unsigned long long num, char *base);
int		ft_putnbr_base_s(int n, char *base);
size_t	ft_strlen(char *str);

#endif