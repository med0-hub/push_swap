/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reversrotate.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 18:23:34 by username          #+#    #+#             */
/*   Updated: 2026/12/13 10:23:20 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	roverserotate(t_node **node)
{
	t_node	*temp;
	t_node	*cat;

	if (!node || !*node || !(*node)->next)
		return (0);
	temp = *node;
	while (temp->next)
	{
		cat = temp;
		temp = temp->next;
	}
	cat->next = NULL;
	temp->next = *node;
	*node = temp;
	return (1);
}

void	rra(t_node **a, t_bench *bench)
{
	if (roverserotate(a))
		write(1, "rra\n", 4);
	bench->rra++;
}

void	rrb(t_node **b, t_bench *bench)
{
	if (roverserotate(b))
		write(1, "rrb\n", 4);
	bench->rrb++;
}

void	rrr(t_node **a, t_node **b, t_bench *bench)
{
	if (roverserotate(a) || roverserotate(b))
		write(1, "rrr\n", 4);
	bench->rrr++;
}
