#include "operations/push_swap.h"

t_node *lstnew(int content)
{
t_node *a;
a = malloc(sizeof(t_node));
if(!a)
    return NULL;
a->next = NULL;
a->value = content;
return a;
}
