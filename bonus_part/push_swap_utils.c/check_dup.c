#include "push_swap.h"

int	check_dup(int nbr, t_node *node)
{
	t_node	*count;

	if (!node)
		return (0);
	while (node)
	{
		count = node->next;
		if (node->value == nbr)
			return (1);
		node = count;
	}
	return (0);
}