#include "push_swap.h"

int	stack_size(t_node *node)
{
	t_node	*count;
	int		c;

	count = node;
	c = 0;
	while (count != NULL)
	{
		count = count->next;
		c++;
	}
	return (c);
}