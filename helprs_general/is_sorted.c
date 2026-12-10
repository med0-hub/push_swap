#include "push_swap.h"

int	is_sorted(t_node **stack_a)
{
	t_node	*temp;
	int		a;

	temp = *stack_a;
	a = temp->value;
	while (temp)
	{
		if (temp->value < a)
			return (1);
		a = temp->value;
		temp = temp->next;
	}
	return (0);
}