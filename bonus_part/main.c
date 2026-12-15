#include "push_swap_bonus.h"

int main(int argc,char **argv)
{
    s_node *stack_a;
    s_node *stack_b;
	char *line;
    stack_b = NULL;

if (parsing(argv + 1, argc - 1, &stack_a) == -1)
	{
		write(1,"Error\n",6);
		stack_clear(stack_a);
		stack_clear(stack_b);
		return (1);
	}

}