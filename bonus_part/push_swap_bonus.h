#ifndef PUSH_SWAP_BONUS_H
#define PUSH_SWAP_BONUS_H

typedef struct s_node
{
int valure;
struct s_node *next;
}s_node;

typedef struct s_data
{
struct s_node *a;
struct s_node *b;
int op;
}s_node;

#endif