/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:41:10 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/18 10:12:15 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdbool.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_config
{
	bool	if_strategy;
	bool	if_bench;
	int		strategy;
	int		bench;
}	t_config;

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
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
	int op;
}	t_bench;

typedef struct s_data
{
	t_stack		*a;
	t_stack		*b;
	t_config	config;
	t_bench		bench;
}	t_data;

/* ************************************************************************** */
/*                                STACK                                       */
/* ************************************************************************** */

t_stack	*stack_new(int value);
t_stack	*stack_last(t_stack *stack);
void	stack_add_back(t_stack **stack, t_stack *new_stack);
int		stack_size(t_stack *stack);
void	stack_clear(t_stack **stack);

/* ************************************************************************** */
/*                               OPERATIONS                                   */
/* ************************************************************************** */

void	pa(t_data *data);
void	pb(t_data *data);
void	sa(t_data *data);
void	sb(t_data *data);
void	ss(t_data *data);
void	ra(t_data *data);
void	rb(t_data *data);
void	rr(t_data *data);
void	rra(t_data *data);
void	rrb(t_data *data);
void	rrr(t_data *data);

/* ************************************************************************** */
/*                                PARSING                                     */
/* ************************************************************************** */

int		parsing(char **str, int size, t_data *data);
int		parse_flags(t_config *config, char **str, int size);
int		parse_nembers(char **str, int size, t_stack **stack);
void	indexing(t_stack *stack);

/* ************************************************************************** */
/*                                  SORT                                      */
/* ************************************************************************** */

void	sort(t_data *data, double disorder);
void	small_sort(t_data *data);
void	simple_sort(t_data *data);
void	medium_sort(t_data *data);
void	complex_sort(t_data *data);
void	adaptive_sort(t_data *data, double disorder);
double	disorder(t_stack *stack_a);
int		sqrt_ceil(int number);
int		find_pos(t_stack *stack, int value);
void	mov_max_index_to_top(t_data *data, int max);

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
int		max_bits(t_stack *stack);

/* ************************************************************************** */
/*                              BENCHMARK                                     */
/* ************************************************************************** */

void	print_disorder(double disorder);
void	print_strategy(t_config *config, double disorder);
void	print_bench(t_data *data, double disorder);

/* ************************************************************************** */
/*                         OTHER INTERNAL HELPERS                             */
/* ************************************************************************** */

int		ft_printf(const char *format, ...);
int		ft_printferr(const char *format, ...);
int		ft_putchar(char c);
int		ft_putnbr(int number);
int		ft_putstr(char *str);

#endif
