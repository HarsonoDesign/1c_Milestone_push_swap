#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdlib.h>
// <stdlib> malloc

typedef struct	s_node
{
	int				value;
	int				index;
	struct s_node	*prev;
	struct s_node	*next;
}	                t_node;

t_node	*init_node(int value, int index);
void	append_node(t_node **stack, t_node *app_node);
void	free_stack(t_node **stack);
t_node *init_stack_a(int *value, int *index, int size);

#endif