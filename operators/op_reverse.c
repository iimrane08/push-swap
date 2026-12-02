/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_reverse.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisabri <aisabri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:27:43 by aisabri           #+#    #+#             */
/*   Updated: 2026/12/02 11:49:44 by aisabri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	reverse(t_node **stack)
{
	t_node	*first;
	t_node	*last;
	t_node	*last_node;
	t_node	*current;
	
	if (stack_size(*stack) < 2)
		return ;
	current = *stack;
	
}
