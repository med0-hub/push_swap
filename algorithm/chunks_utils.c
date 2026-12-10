#include "push_swap.h"

int	sqrt_ceil(int n)
{
	int	i;

	if (n <= 0)
		return (0);
	i = 1;
	while (i * i < n)
	{
		i++;
	}
	return (i);
}
int	stack_size(t_node *stack)
{
	int	size;

	size = 0;
	while (stack)
	{
		size++;
		stack = stack->next;
	}
	return (size);
}
int find_pos(t_node *lst, int value)
{
	int i;

	i = 0;
	while(lst && lst->index != value)
	{
		lst = lst->next;
		i++;
	}
	return (i);
}
void mov_max_index_to_top(t_node **b, int max, int size)
{
	int max_pos;

	max_pos = find_pos(*b, max);
    if (max_pos > size / 2)
    {
	    while((*b)->index != max)
                rrb(b);
    }
    else
    {   
        while((*b)->index != max)
            rb(b);
    }
	return ;
}