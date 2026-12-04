#include "push_swap.h"

void	stack_clear(t_node **node)
{
	t_node	*count;

	if(!node)
		return ;
	while (*node)
	{
		count = (*node)->next;
		free(*node);
		(*node) = count;
	}
	*node = NULL;
}