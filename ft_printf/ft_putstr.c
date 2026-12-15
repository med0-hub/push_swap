/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 09:18:09 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/13 15:20:11 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_putstr(char *str)
{
	int	count;
	int	check;

	if (!str)
		return (ft_putstr("(null)"));
	count = 0;
	check = 0;
	while (*str)
	{
		check = ft_putchar(*str++);
		if (check == -1)
			return (-1);
		count += check;
	}
	return (count);
}
