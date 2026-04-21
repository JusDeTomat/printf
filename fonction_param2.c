/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fonction_param2.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbichet <mbichet@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 11:10:48 by mbichet           #+#    #+#             */
/*   Updated: 2025/11/18 13:48:03 by mbichet          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_hexa_up(unsigned int nb)
{
	char	*base;
	int		count;

	base = "0123456789ABCDEF";
	count = 0;
	if (nb / 16 == 0)
	{
		count += ft_putchar(base[nb % 16]);
		return (count);
	}
	count += ft_putnbr_hexa_up(nb / 16);
	count += ft_putchar(base[nb % 16]);
	return (count);
}

int	ft_putnbr_hexa_point(size_t nb)
{
	char	*base;
	int		count;

	base = "0123456789abcdef";
	count = 0;
	if (nb / 16 == 0)
	{
		count += ft_putchar(base[nb % 16]);
		return (count);
	}
	count += ft_putnbr_hexa_point(nb / 16);
	count += ft_putchar(base[nb % 16]);
	return (count);
}

int	ft_putnbr_hexa(unsigned int nb)
{
	char	*base;
	int		count;

	base = "0123456789abcdef";
	count = 0;
	if (nb / 16 == 0)
	{
		count += ft_putchar(base[nb % 16]);
		return (count);
	}
	count += ft_putnbr_hexa(nb / 16);
	count += ft_putchar(base[nb % 16]);
	return (count);
}

int	ft_putchar(char c)
{
	write(1, &c, 1);
	return (1);
}
