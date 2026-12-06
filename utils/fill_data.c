#include "push_swap.h"

int fill_data(t_node **stack, char *str)
{
	t_node	*node;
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
	printf("%d\n", (*stack)->value);
	return (0);
}
