/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   01draft_stack.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: nkalff <nkalff@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/12/07 15:38:15 by nkalff        #+#    #+#                 */
/*   Updated: 2026/12/07 16:48:05 by nkalff        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*init_node(int value, int index)
{
	t_node	*node;

	node = (t_node *)malloc(sizeof(t_node));
	if (!node)
	{
		return (NULL);
	}
	node->value = value;
	node->index = index;
	node->prev = NULL;
	node->next = NULL;
	return (node);
}

void	append_node(t_node **stack, t_node *app_node)
{
	t_node	*last;

	if (!stack || !app_node)
		return ;
	if (!*stack)
	{
		*stack = app_node;
		return ;
	}
	last = *stack;
	while (last ->next)
		last = last->next;
	last->next = app_node;
	app_node->prev = last;
}

void	free_stack(t_node **stack)
{
	t_node	*current;
	t_node	*next;

	if (!stack)
		return;
	current = *stack;
	while (current)
	{
		next = current->next;
		free(current);
		current = next;
	}
	*stack = NULL;
}

t_node *init_stack_a(int *value, int *index, int size)
{
	t_node	*stack_a;
	t_node	*node;
	int		i;

	stack_a = NULL;
	i = 0;
	while (i < size)
	{
		node = init_node(value[i], index[i]);
		if (!node)
		{
			free_stack(&stack_a);
			return (NULL);
		}
		append_node(&stack_a, node);
		i++;
	}
	return (stack_a);
}
