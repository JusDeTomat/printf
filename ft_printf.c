/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbichet <mbichet@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 16:46:48 by mbichet           #+#    #+#             */
/*   Updated: 2025/11/18 13:35:10 by mbichet          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *str, ...)
{
	int		i;
	int		count;
	va_list	arg;

	if (!str)
		return (-1);
	va_start(arg, str);
	i = 0;
	count = 0;
	while (str[i])
	{
		if (str[i] == '%')
		{
			count += ft_choise_param(str[i + 1], arg);
			i ++;
		}
		else
		{
			write(1, &str[i], 1);
			count ++;
		}
		i++;
	}
	va_end(arg);
	return (count);
}

int	ft_choise_param(char param, va_list arg)
{
	int	count;

	count = 0;
	if (param == 'd' || param == 'i')
		count = ft_putnbr(va_arg(arg, int));
	else if (param == 's')
		count = ft_putstr(va_arg(arg, char *));
	else if (param == 'c')
		count = ft_putchar(va_arg(arg, int));
	else if (param == 'p')
		count = check_hexa(va_arg(arg, size_t));
	else if (param == 'x')
		count = ft_putnbr_hexa(va_arg(arg, unsigned int));
	else if (param == 'X')
		count = ft_putnbr_hexa_up(va_arg(arg, unsigned int));
	else if (param == 'u')
		count = ft_putnbr_unsigned(va_arg(arg, unsigned int));
	else if (param == '%')
		count = ft_putchar('%');
	return (count);
}
/*
int	main(void)
{
	int ret1, ret2;

	ret1 = ft_printf(" %p %p ", LONG_MIN, LONG_MAX);
	ret2 =    printf(" %p %p ", LONG_MIN, LONG_MAX);
	printf("ret ft = %d | ret printf = %d\n\n", ret1, ret2);

	return (0);
}*/