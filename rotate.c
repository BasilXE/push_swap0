/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basayoub <basayoub@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 19:08:54 by basayoub          #+#    #+#             */
/*   Updated: 2026/12/23 14:06:41 by basayoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	shift_up(t_stack *s)
{
	t_node	*n;

	n = s->top;
	s->top = n->next;
	s->top->prev = NULL;
	n->next = NULL;
	n->prev = s->bottom;
	s->bottom->next = n;
	s->bottom = n;
}

void	rotate_a(t_stack *a, int m)
{
	if (a->size < 2)
		return ;
	shift_up(a);
	if (m == 0)
	{
		write(1, "ra\n", 3);
		count_op(6);
	}
}

void	rotate_b(t_stack *b, int m)
{
	if (b->size < 2)
		return ;
	shift_up(b);
	if (m == 0)
	{
		write(1, "rb\n", 3);
		count_op(7);
	}
}

void	rotate_rr(t_stack *a, t_stack *b)
{
	rotate_a(a, 1);
	rotate_b(b, 1);
	count_op(8);
	write (1, "rr\n", 3);
}
