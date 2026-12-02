/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   normalize.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisabri <aisabri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:07:42 by aisabri           #+#    #+#             */
/*   Updated: 2026/12/02 17:16:14 by aisabri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_index(t_node *stack)
{
	t_node	*a;
	t_node	*b;
	int		count;

	a = stack;
	while (a != NULL)
	{
		count = 0;
		b = stack;
		while (b != NULL)
		{
			if (b->value < a->value)
				count++;
			b = b->next;
		}
		a->index = count;
		a = a->next;
	}
}
