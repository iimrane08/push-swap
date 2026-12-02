/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisabri <aisabri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 08:47:03 by aisabri           #+#    #+#             */
/*   Updated: 2026/12/01 08:48:03 by aisabri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	add_back(t_node **stack, t_node *node)
{
	t_node	*last;

	if (!stack || !node)
		return ;
	if (*stack == NULL)
	{
		*stack = node;
		return ;
	}
	last = *stack;
	while (last->next != NULL)
		last = last->next;
	last->next = node;
}

void	free_stack(t_node **stack)
{
	t_node	*save;

	if (!stack || !*stack)
		return ;
	while (*stack != NULL)
	{
		save = (*stack)->next;
		free(*stack);
		*stack = save;
	}
	*stack = NULL;
}

t_node	*new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = -1;
	node->next = NULL;
	return (node);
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
