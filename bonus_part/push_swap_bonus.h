/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap_bonus.h                                 :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/15 22:19:07 by username         #+#    #+#              */
/*   Updated: 2026/12/15 22:39:20 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_BONUS_H
# define PUSH_SWAP_BONUS_H

# include <stdlib.h>

typedef struct s_node
{
	int				value;
	struct s_node	*next;
}	t_stack;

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
	int	op;
}	t_bench;

/* ************************************************************************** */
/*                                STACK                                       */
/* ************************************************************************** */

t_stack	*stack_new(int value);
t_stack	*stack_last(t_stack *stack);
void	stack_add_back(t_stack **stack, t_stack *new_stack);
void	stack_clear(t_stack **stack);

/* ************************************************************************** */
/*                               OPERATIONS                                   */
/* ************************************************************************** */

void	pa(t_stack **b, t_stack **a, t_bench *bench);
void	pb(t_stack **a, t_stack **b, t_bench *bench);
void	sa(t_stack **a, t_bench *bench);
void	sb(t_stack **b, t_bench *bench);
void	ss(t_stack **a, t_stack **b, t_bench *bench);
void	ra(t_stack **a, t_bench *bench);
void	rb(t_stack **b, t_bench *bench);
void	rr(t_stack **a, t_stack **b, t_bench *bench);
void	rra(t_stack **a, t_bench *bench);
void	rrb(t_stack **b, t_bench *bench);
void	rrr(t_stack **a, t_stack **b, t_bench *bench);

/* ************************************************************************** */
/*                                PARSING                                     */
/* ************************************************************************** */

int	parsing(char **str, int size, t_stack **stack_a);

/* ************************************************************************** */
/*                                 UTILS                                      */
/* ************************************************************************** */

char	*ft_strjoin(int size, char **strs, char *sep);
char	**ft_split(char const *str, char delimiter);
int		ft_strlen(const char *str);
long	ft_atoi_safe(const char *str, int *error);
char	*ft_substr(char const *str, unsigned int start, size_t len);
int		is_valid(char *str);
int		check_dup(int number, t_stack *stack);
int		fill_data(t_stack **stack, char *str);
int		is_sorted(t_stack **stack);

/* ************************************************************************** */
/*                                 CHECKER                                    */
/* ************************************************************************** */
void	opercompar(t_stack **stack_a, t_stack **stack_b, t_bench *bench, char *opera);
void	checking(t_stack **stack_a, t_stack **stack_b, t_bench *bench);
#endif
