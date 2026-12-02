/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisabri <aisabri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:44:57 by aisabri           #+#    #+#             */
/*   Updated: 2026/12/02 19:05:39 by aisabri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_inversion(t_node *stack)
{
	t_node	*a;
	t_node	*b;
	int		inversion;

	inversion = 0;
	a = stack;
	while (a)
	{
		b = a->next;
		while (b)
		{
			if (a->value > b->value)
				inversion++;
			b = b->next;
		}
		a = a->next;
	}
	return (inversion);
}

static long	get_pairs(t_node *stack)
{
	long	n;

	n = stack_size(stack);
	return (n * (n - 1) / 2);
}

double	get_disorder(t_node *stack)
{
	long	pairs;
	int		inversions;

	pairs = get_pairs(stack);
	if (pairs == 0)
		return (0.0);
	inversions = get_inversion(stack);
	return ((double)inversions / pairs);
}
