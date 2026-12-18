/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisabri <aisabri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:54:45 by aisabri           #+#    #+#             */
/*   Updated: 2026/12/16 09:08:53 by aisabri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	get_chunks(int stack_size)
{
	int	chunks;

	chunks = 1;
	while (chunks * chunks < stack_size)
		chunks++;
	return (chunks);
}

static void	push_chunk(t_stack *a, t_stack *b, int chunk_start, int chunk_end)
{
	int	i;
	int	rank;
	int count;

	i = 0;
	count = a->size;
	while (i < count)
	{
		rank = a->data[0];
		if (rank >= chunk_start && rank <= chunk_end)
			pb(a, b);
		else
			ra(a);
		i++;
	}
}

static void	push_all_chunks(t_stack *a, t_stack *b,
		int stack_size, int chunk_size)
{
	int	chunk_start;
	int	chunk_end;

	chunk_start = 0;
	while (chunk_start < stack_size)
	{
		chunk_end = chunk_start + chunk_size - 1;
		if (chunk_end >= stack_size)
			chunk_end = stack_size - 1;
		push_chunk(a, b, chunk_start, chunk_end);
		chunk_start = chunk_end + 1;
	}
}

static void	push_back(t_stack *a, t_stack *b)
{
	int	pos;

	while (b->size > 0)
	{
		pos = find_max_pos(b);
		rotate_to_top(b, pos);
		pa(a, b);
	}
}

void	sort_medium(t_stack *a, t_stack *b)
{
	int	stack_size;
	int	chunks;
	int	chunk_size;

	if (is_sorted(a))
		return ;
	stack_size = a->size;
	chunks = get_chunks(stack_size);
	chunk_size = stack_size / chunks;
	push_all_chunks(a, b, stack_size, chunk_size);
	push_back(a, b);
}
