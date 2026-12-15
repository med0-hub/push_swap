/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fill_data.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:38:13 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/12 15:38:30 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	fill_data(t_stack **stack, char *str)
{
	t_stack	*node;
	int		error;
	int		nbr;

	error = 0;
	nbr = ft_atoi_safe(str, &error);
	if (error == 1)
		return (-1);
	if (check_dup(nbr, *stack) == 1)
		return (-1);
	node = stack_new(nbr);
	if (!node)
		return (-1);
	stack_add_back(stack, node);
	return (0);
}
