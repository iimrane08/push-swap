/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_reverse.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisabri <aisabri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:27:43 by aisabri           #+#    #+#             */
/*   Updated: 2026/12/02 16:29:10 by aisabri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	reverse(t_node **stack)
{
	t_node	*first;
	t_node	*last;
	t_node	*last_node;
	t_node	*current;
	t_node	*current_node;
	
	if (stack_size(*stack) < 2)
		return ;
	current = *stack;
	while (current->next->next)
		current = current->next;
	current_node = *stack;
	while (current_node)
	{
		last_node = current_node;
		current_node = current_node->next;
	}
	first = *stack;
	last = last_node;
	last->next = first;
	*stack = last;
	current->next = NULL;
}

void	rra(t_node **stack_a)
{
	reverse(stack_a);
	ft_putstr_fd("rra\n", 1);
}

void	rrb(t_node **stack_b)
{
	reverse(stack_b);
	ft_putstr_fd("rrb\n", 1);
}

void	rrr(t_node **stack_a, t_node **stack_b)
{
	reverse(stack_a);
	reverse(stack_b);
	ft_putstr_fd("rrr\n", 1);
}
