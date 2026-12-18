/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_atoi.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/15 22:18:18 by username         #+#    #+#              */
/*   Updated: 2026/12/15 22:48:02 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "headers/push_swap_bonus.h"

void	init_nbrs(int *i, int *sign, long *res)
{
	*i = 0;
	*sign = 1;
	*res = 0;
}

long	ft_atoi_safe(const char *nptr, int *number)
{
	int		i;
	int		sign;
	long	res;

	init_nbrs(&i, &sign, &res);
	while (nptr[i] == 32 || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign *= -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		res = res * 10 + (nptr[i] - '0');
		if ((res * sign) > 2147483647 || (res * sign) < -2147483648)
		{
			*number = 1;
			return (res * sign);
		}
		i++;
	}
	return (res * sign);
}
