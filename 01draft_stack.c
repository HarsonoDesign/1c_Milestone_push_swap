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

typedef struct	s_node
{
	int				content;
	int				index;
	struct s_node	*previous;
	struct s_node	*next;
}	t_node;

t_node	*ft_lstnew(void *content)
{
	t_node	*new;

	new = malloc(sizeof(t_node));
	if (!new)
	{
		return (NULL);
	}
	new->content = content;
	new->next = NULL;
	new->previous = NULL;
	return (new);
}
