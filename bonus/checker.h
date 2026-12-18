/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisabri <aisabri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 18:43:08 by aisabri           #+#    #+#             */
/*   Updated: 2026/12/17 19:54:24 by aisabri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include "../push_swap.h"

int	handle_swap(char *line, t_stack *a, t_stack *b);
int	handle_rotate(char *line, t_stack *a, t_stack *b);
int	handle_reverse(char *line, t_stack *a, t_stack *b);
int	handle_push(char *line, t_stack *a, t_stack *b);
int	handle_operation(char *line, t_stack *a, t_stack *b);

#endif
