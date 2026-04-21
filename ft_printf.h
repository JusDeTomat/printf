/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbichet <mbichet@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 08:49:24 by mbichet           #+#    #+#             */
/*   Updated: 2025/11/18 13:45:37 by mbichet          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int		ft_choise_param(char param, va_list arg);
int		ft_printf(const char *str, ...);
int		ft_putnbr(int n);
int		ft_putstr(char *s);
int		ft_putchar(char c);
int		ft_putnbr_hexa(unsigned int nb);
int		ft_abs(int n);
int		check_hexa(size_t nb);
int		ft_putnbr_unsigned(unsigned int nb);
int		ft_putnbr_hexa_up(unsigned int nb);
int		ft_putnbr_hexa_point(size_t nb);

#endif