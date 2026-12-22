/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/15 22:17:09 by username         #+#    #+#              */
/*   Updated: 2026/12/22 09:52:35 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "headers/push_swap_bonus.h"

int	opercompar(t_stack **stack_a, t_stack **stack_b,
	t_bench	*bench, char *opera)
{
	if (ft_strcmp(opera, "pa\n") == 0)
		pa(stack_b, stack_a, bench);
	else if (ft_strcmp(opera, "pb\n") == 0)
		pb(stack_a, stack_b, bench);
	else if (ft_strcmp(opera, "rra\n") == 0)
		rra(stack_a, bench);
	else if (ft_strcmp(opera, "rrb\n") == 0)
		rrb(stack_b, bench);
	else if (ft_strcmp(opera, "rrr\n") == 0)
		rrr(stack_a, stack_b, bench);
	else if (ft_strcmp(opera, "ra\n") == 0)
		ra(stack_a, bench);
	else if (ft_strcmp(opera, "rb\n") == 0)
		rb(stack_b, bench);
	else if (ft_strcmp(opera, "rr\n") == 0)
		rr(stack_a, stack_b, bench);
	else if (ft_strcmp(opera, "sa\n") == 0)
		sa(stack_a, bench);
	else if (ft_strcmp(opera, "sb\n") == 0)
		sb(stack_b, bench);
	else if (ft_strcmp(opera, "ss\n") == 0)
		ss(stack_a, stack_b, bench);
	else
		return (-1);
	return (1);
}

int	is_sorted(t_stack *stack_a)
{
	t_stack	*temp;

	while (stack_a->next)
	{
		temp = stack_a->next;
		while (temp)
		{
			if (stack_a->value > temp->value)
				return (0);
			temp = temp->next;
		}
		stack_a = stack_a->next;
	}
	return (1);
}

int	check_opera(t_stack *stack_a, char *opera)
{
	if (!opera && is_sorted(stack_a))
	{
		write(1, "OK\n", 3);
		return (1);
	}
	else if (!opera && !is_sorted(stack_a))
	{
		write(1, "KO\n", 3);
		return (1);
	}
	else if (!opera)
		return (-1);
	else
		return (2);
}

int	checking(t_stack **stack_a, t_stack **stack_b, t_bench *bench)
{
	char	*opera;
	int		cc;

	opera = get_next_line(0);
	cc = check_opera((*stack_a), opera);
	if (cc == -1)
		return (-1);
	else if (cc == 1)
		return (1);
	while (opera)
	{
		if (opercompar(stack_a, stack_b, bench, opera) == 1)
		{
			free(opera);
			opera = get_next_line(0);
		}
		else
			return (get_next_line(-1), free(opera), -1);
	}
	if (is_sorted(*stack_a) && !(*stack_b))
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	return (1);
}
