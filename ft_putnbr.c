/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samrazaf <samrazaf@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 11:40:39 by samrazaf          #+#    #+#             */
/*   Updated: 2026/02/26 11:55:14 by samrazaf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static size_t	count_n(long n)
{
	size_t	len;

	len = 0;
	if (n == 0)
		return (1);
	if (n < 0)
	{
		len++;
		n = -n;
	}
	while (n > 0)
	{
		len++;
		n /= 10;
	}
	return (len);
}

int	ft_putnbr(int n)
{
	long	nb;
	char	a;

	nb = (long)n;
	if (nb < 0)
	{
		ft_putchar('-');
		nb = -nb;
	}
	if (nb >= 10)
		ft_putnbr((nb / 10));
	a = (nb % 10) + 48;
	ft_putchar(a);
	return (count_n(n));
}

int	ft_putnbr_unsi(unsigned int n)
{
	if (n >= 10)
	{
		ft_putnbr((n / 10));
		ft_putnbr((n % 10));
	}
	else if (n >= 0 && n < 10)
		ft_putchar((n + 48));
	return (count_n((long)n));
}

int	ft_putnbr_hex(unsigned long nb, char *base)
{
	int	i;

	i = 0;
	if (nb >= 16)
		i += ft_putnbr_hex((nb / 16), base);
	i += ft_putchar(base[nb % 16]);
	return (i);
}
