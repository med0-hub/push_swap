/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/10 20:35:26 by username         #+#    #+#              */
/*   Updated: 2026/12/13 16:44:59 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/28 18:30:56 by username         #+#    #+#              */
/*   Updated: 2026/11/28 18:31:03 by username        ###   ########.fr        */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaait-sa <yaait-sa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 18:30:56 by username          #+#    #+#             */
/*   Updated: 2026/12/01 20:12:16 by yaait-sa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

typedef struct s_bench
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_bench;

t_node	*lstnew(int value);
void	pa(t_node **b, t_node **a);
void	pb(t_node **a, t_node **b);
void	rra(t_node **a);
void	rrb(t_node **b);
void	rrr(t_node **a, t_node **b);
void	ra(t_node **a);
void	rb(t_node **b);
void	rr(t_node **a, t_node **b);
void	sa(t_node **a);
void	sb(t_node **b);
void	ss(t_node **a, t_node **b);
void	set_index(t_node *stack);
void	sortmedium(t_node **stack_a, t_node **stack_b);
void	simplesort(t_node **stack_a, t_node **stack_b);
int		roverserotate(t_node **node);
int		rotate(t_node **node);
int		swap(t_node **node);
int		is_sorted(t_node **stack_a);
int		sqrt_ceil(int n);
int		stack_size(t_node *stack);
void	mov_max_index_to_top(t_node **b, int max, int size);
int		find_pos(t_node *lst, int value);
void	push_a_to_b(t_node **stack_a, t_node **stack_b, int chunk);
double	disorder(t_node *stack_a);
#endif
