/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samrazaf <samrazaf@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 16:23:16 by samrazaf          #+#    #+#             */
/*   Updated: 2026/02/26 11:36:12 by samrazaf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	sub_printf(int c, va_list args)
{
	int	count;

	count = 0;
	if (c == 'c')
		count += ft_putchar(va_arg(args, int));
	if (c == 's')
		count += ft_putstr(va_arg(args, char *));
	if (c == 'p')
		count += ft_putchar_ptr(va_arg(args, unsigned long));
	if (c == 'd')
		count += ft_putnbr(va_arg(args, int));
	if (c == 'i')
		count += ft_putnbr(va_arg(args, int));
	if (c == 'u')
		count += ft_putnbr_unsi(va_arg(args, unsigned int));
	if (c == 'x')
		count += ft_putnbr_hex((long)va_arg(args, unsigned int),
				"0123456789abcdef");
	if (c == 'X')
		count += ft_putnbr_hex((long)va_arg(args, unsigned int),
				"0123456789ABCDEF");
	if (c == '%')
		count += ft_putchar('%');
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list		args;
	int			count;
	int			i;
	const char	*str;

	va_start(args, format);
	str = (char *)format;
	i = 0;
	count = 0;
	while (str[i])
	{
		if (str[i] == '%')
		{
			i ++;
			if (str[i])
				count += sub_printf(str[i], args);
		}
		else
			count += ft_putchar(str[i]);
		i ++;
	}
	return (count);
}
