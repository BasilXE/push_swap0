/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basayoub <basayoub@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 15:20:40 by basayoub          #+#    #+#             */
/*   Updated: 2026/12/26 15:32:03 by basayoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	shift_down(t_stack *s)
{
	t_node	*n;

	n = s->bottom;
	s->bottom = n->prev;
	s->bottom->next = NULL;
	n->prev = NULL;
	n->next = s->top;
	s->top->prev = n;
	s->top = n;
}

void	reverse_a(t_stack *a, int m)
{
	if (a->size < 2)
		return ;
	shift_down(a);
	if (m == 0)
	{
		write(1, "rra\n", 4);
		count_op(9);
	}
}

void	reverse_b(t_stack *b, int m)
{
	if (b->size < 2)
		return ;
	shift_down(b);
	if (m == 0)
	{
		write(1, "rrb\n", 4);
		count_op(10);
	}
}

void	reverse_rrr(t_stack *a, t_stack *b)
{
	reverse_a(a, 1);
	reverse_b(b, 1);
	count_op(11);
	write (1, "rrr\n", 4);
}

