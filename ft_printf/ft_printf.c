/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 08:54:47 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/14 11:10:00 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_vprintf(int fd, const char *format, va_list args)
{
	int	i;
	int	count;
	int	check;

	i = 0;
	count = 0;
	while (format[i])
	{
		check = ft_printf_process(fd, format, &i, args);
		if (check == -1)
			return (-1);
		count += check;
	}
	return (count);
}

int	ft_printf(const char *format, ...)
{
	int		count;
	va_list	args;

	va_start(args, format);
	count = ft_vprintf(STDOUT_FILENO, format, args);
	va_end(args);
	return (count);
}

int	ft_printferr(const char *format, ...)
{
	int		count;
	va_list	args;

	va_start(args, format);
	count = ft_vprintf(STDERR_FILENO, format, args);
	va_end(args);
	return (count);
}
