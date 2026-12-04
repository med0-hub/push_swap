#include "push_swap.h"

t_node	*stack_last(t_node *stack)
{
	t_node	*count;

	if (!stack)
		return (NULL);
	count = stack;
	while (count->next != NULL)
		count = count->next;
	return (count);
}
