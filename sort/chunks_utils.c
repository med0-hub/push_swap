/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunks_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 20:41:45 by username          #+#    #+#             */
/*   Updated: 2026/12/13 20:10:03 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	sqrt_ceil(int n)
{
	int	i;

	if (n <= 0)
		return (0);
	i = 1;
	while (i * i < n)
	{
		i++;
	}
	return (i);
}

int	find_pos(t_node *lst, int value)
{
	int	i;

	i = 0;
	while (lst && lst->index != value)
	{
		lst = lst->next;
		i++;
	}
	return (i);
}

void	mov_max_index_to_top(t_node **b, int max,t_bench *bench)
{
	int	max_pos;
	int size;

	size = stack_size(*b);
	max_pos = find_pos(*b, max);
	if (max_pos > size / 2)
	{
		while ((*b)->index != max)
			rrb(b, bench);
	}
	else
	{
		while ((*b)->index != max)
			rb(b, bench);
	}
}
