#include "operations/push_swap.h"

int	main(void)
{
	t_node	*a = lstnew(1);
	t_node	*b = lstnew(2);
	t_node	*c = lstnew(5);
	t_node	*e = lstnew(4);

	/////
	t_node	*d = NULL;

	a->next = b;
	b->next = c;
	c->next = e;
	sortmedium(&a, &d);
	while (a)
	{
		printf("%d", a->value);
		a = a->next;
	}
}