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

void rotate_a(t_stack *a, int m)
{
	int index;

	if (!a->top || a->size < 2)
    	return ;
	index = a->top->index;
	if(pushbottom(a, a->top->value) ==0)
		pop(a);
	a->bottom->index = index;
    if (m == 0)
	{
		write(1, "ra\n", 3);
		count_op(6);
	}
}

void rotate_b(t_stack *b, int m)
{
	int index;

	if (!b->top || b->size < 2)
    	return ;
	index = b->top->index;
    if (pushbottom (b,b->top->value) == 0)
		pop(b);
	b->bottom->index = index;
    if (m == 0)
	{
		write(1, "rb\n", 3);
		count_op(7);
	}
}

void	rotate_rr(t_stack *a, t_stack *b)
{
	rotate_a(a,1);
	rotate_b(b,1);
	count_op(8);
	write (1, "rr\n", 3);
}