#include "push_swap.h"

void	stack_add_back(t_node **stack, t_node *new)
{
	if (!stack || !new)
		return ;
	if (!*stack)
	{
		printf("#\n");
		*stack = new;
		return ;
	}
	stack_last(*stack)->next = new;
}