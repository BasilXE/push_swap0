/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_ss_pushes.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basayoub <basayoub@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:04:06 by basayoub          #+#    #+#             */
/*   Updated: 2026/12/23 13:59:41 by basayoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void swap_a(t_stack *stack, int m)
{
	int	t;

	if (stack->top == NULL || stack->top->next == NULL)
		return ;
	t = stack->top->value;
    stack->top->value = stack->top->next->value;
    stack->top->next->value = t;
    t = stack->top->index;
    stack->top->index = stack->top->next->index;
    stack->top->next->index = t;
	if (m == 0)
	{
    	write(1, "sa\n",3);
		count_op(1);
	}
}

void swap_b(t_stack *stack, int m)
{
	int	t;

	if (stack->top == NULL || stack->top->next == NULL)
		return ;
	t = stack->top->value;
    stack->top->value = stack->top->next->value;
    stack->top->next->value = t;
    t = stack->top->index;
    stack->top->index = stack->top->next->index;
    stack->top->next->index = t;
	if (m == 0)
	{
    	write(1, "sb\n",3);
		count_op(2);
	}
}

void  swap_ss(t_stack *a, t_stack *b)
{
	swap_a(a,1);
	swap_b(b,1);
	write(1, "ss\n",3);
	count_op(3);

}

void	push_a(t_stack *a, t_stack *b)
{
	if (!b->top)
    	return ;
	if (push(a, b->top->value) != 0)
		return ;
	a->top->index = b->top->index;
	pop (b);
	write (1, "pa\n", 3);
	count_op(4);
}

void	push_b(t_stack *a, t_stack *b)
{
	if (!a->top)
    	return ;
	if (push (b,a->top->value) != 0)
		return ;
	b->top->index = a->top->index;
	pop (a);
	write (1, "pb\n", 3);
	count_op(5);
}
