/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:41:10 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/14 14:46:15 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP
# define PUSH_SWAP

# include <stdlib.h>
# include <stdio.h>
# include <stdbool.h>
# include <unistd.h>
# include <stdarg.h>

typedef struct s_config
{
	bool	if_strategy;
	bool	if_bench;
	int		strategy;
	int		bench;
}	t_config;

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

typedef struct s_data
{
	t_node		*a;
	t_node		*b;
	t_config	config;
	t_bench		bench;
}	t_data;

void	pa(t_node **b, t_node **a, t_bench *bench);
void	pb(t_node **a, t_node **b, t_bench *bench);
void	rra(t_node **a, t_bench *bench);
void	rrb(t_node **b, t_bench *bench);
void	rrr(t_node **a, t_node **b, t_bench *bench);
void	ra(t_node **a, t_bench *bench);
void	rb(t_node **b, t_bench *bench);
void	rr(t_node **a, t_node **b, t_bench *bench);
void	sa(t_node **a, t_bench *bench);
void	sb(t_node **b, t_bench *bench);
void	ss(t_node **a, t_node **b, t_bench *bench);

char	*ft_strjoin(int size, char **strs, char *sep);
char	**ft_split(char const *s, char c);
int		ft_strlen(const char *str);
long	ft_atoi_safe(const char *nptr, int *number);
char	*ft_substr(char const *s, unsigned int start, size_t len);
int		is_valid(char *str);
int		check_nember(char **str, int size);
int		parsing(char **str, int size, t_data *data);
int		parse_flags(t_config *config, char **str, int size);
int		parse_nembers(char **str, int size, t_node **stack);
int		check_dup(int nbr, t_node *node);
int		fill_data(t_node **stack, char *str);
void	indexing(t_node *stack);

t_node	*stack_new(int value);
t_node	*stack_last(t_node *stack);
void	stack_add_back(t_node **stack, t_node *new);
int		stack_size(t_node *node);
void	stack_clear(t_node **node);

void	sort(t_data *data, double dis);

int		max_bits(t_node *stack);
void	complex(t_node **stack_a, t_node *stack_b, t_bench *bench);
double	disorder(t_node *stack_a);
void	adaptive(t_node **stack_a, t_node **stack_b, t_bench *bench, double dis);

void	sortmedium(t_node **stack_a, t_node **stack_b, t_bench *bench);
void	simplesort(t_node **stack_a, t_node **stack_b, t_bench *bench);
int		roverserotate(t_node **node);
int		rotate(t_node **node);
int		swap(t_node **node);
int		is_sorted(t_node **stack_a);
int		sqrt_ceil(int n);
int		stack_size(t_node *stack);
void	mov_max_index_to_top(t_node **b, int max, t_bench *bench);
int		find_pos(t_node *lst, int value);

void	print_disorder(double nbr);
void	print_strategy(t_config	*config, double desorder);
void	print_bench(t_data *data, double disorder);

int		ft_printf(const char *format, ...);
int		ft_printferr(const char *format, ...);
int		ft_putchar(char c);
int		ft_putnbr(int n);
int		ft_putstr(char *str);

#endif
