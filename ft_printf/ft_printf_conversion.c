/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_conversion.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 11:10:00 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/14 11:10:00 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_conversion(int fd, char specifier, va_list args)
{
	if (specifier == 'c')
		return (ft_putchar_fd(fd, va_arg(args, int)));
	else if (specifier == 'd' || specifier == 'i')
		return (ft_putnbr_fd(fd, va_arg(args, int)));
	else if (specifier == 's')
		return (ft_putstr_fd(fd, va_arg(args, char *)));
	else if (specifier == '%')
		return (ft_putchar_fd(fd, '%'));
	return (0);
}
