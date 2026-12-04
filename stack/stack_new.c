#include "push_swap.h"

t_node	*stack_new(int value)
{
	t_node *node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	return (node);
}
