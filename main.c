/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisabri <aisabri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 16:35:18 by aisabri           #+#    #+#             */
/*   Updated: 2026/12/17 11:51:16 by aisabri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	zero_stack(t_stack *s)
{
	s->data = NULL;
	s->size = 0;
	s->capacity = 0;
	s->stats = NULL;
}

static void	init_program(t_stack *a, t_stack *b, t_stats *stats)
{
	zero_stack(a);
	zero_stack(b);
	init_stats(stats);
	a->stats = stats;
	b->stats = stats;
}

static int	exit_error(t_stack *a, t_stack *b)
{
	ft_putstr_fd("Error\n", 2);
	free_stack(a);
	free_stack(b);
	return (1);
}

static int	prepare(t_stack *a, t_stack *b, char **argv,
		int arg_count, int capacity)
{
	if (!init_stack(a, capacity) || !init_stack(b, capacity))
		return (0);
	if (!parse_args(argv, arg_count, a) || !normalize(a))
		return (0);
	return (1);
}

int	main(int argc, char **argv)
{
	t_flags	f;
	t_stack	a;
	t_stack	b;
	t_stats	stats;
	int		arg_count;
	int		capacity;

	init_program(&a, &b, &stats);
	if (argc < 2)
		return (0);
	if (!parse_flags(argc, argv, &f))
		return (exit_error(&a, &b));
	arg_count = argc - f.first_arg;
	if (arg_count == 0)
		return (0);
	capacity = count_numbers(argv + f.first_arg, arg_count);
	if (capacity == 0)
		return (exit_error(&a, &b));
	if (!prepare(&a, &b, argv + f.first_arg, arg_count, capacity))
		return (exit_error(&a, &b));
	run(&a, &b, &f);
	free_stack(&a);
	free_stack(&b);
	return (0);
}

