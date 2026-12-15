/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_output.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 11:10:00 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/14 11:10:00 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar_fd(int fd, char c)
{
	return (write(fd, &c, 1));
}

int	ft_putstr_fd(int fd, char *str)
{
	int	count;
	int	check;

	if (!str)
		str = "(null)";
	count = 0;
	while (*str)
	{
		check = ft_putchar_fd(fd, *str++);
		if (check == -1)
			return (-1);
		count += check;
	}
	return (count);
}

int	ft_putnbr_fd(int fd, int n)
{
	long	nb;
	int		count;
	int		check;

	nb = n;
	count = 0;
	if (nb < 0)
	{
		if (ft_putchar_fd(fd, '-') == -1)
			return (-1);
		nb = -nb;
		count++;
	}
	if (nb > 9)
	{
		check = ft_putnbr_fd(fd, nb / 10);
		if (check == -1)
			return (-1);
		count += check;
	}
	if (ft_putchar_fd(fd, (nb % 10) + '0') == -1)
		return (-1);
	return (count + 1);
}
