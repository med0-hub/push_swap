/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_process.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 11:10:00 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/14 11:10:00 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_process(int fd, const char *format, int *i, va_list args)
{
	int	check;

	if (format[*i] == '%')
	{
		check = ft_printf_conversion(fd, format[*i + 1], args);
		*i += 2;
	}
	else
	{
		check = write(fd, &format[*i], 1);
		(*i)++;
	}
	return (check);
}
