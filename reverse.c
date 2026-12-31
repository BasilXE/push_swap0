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

void	reverse_a(t_stack *a, int m)
{
	int index;

	if (a->top == NULL || a->top->next == NULL)
		return ;
	index = a->bottom->index;
	if(push (a,a->bottom->value) == 0)
		popbottom(a);
	a->top->index = index;
	if (m == 0)
	{
		write(1, "rra\n", 4);
		count_op(9);
	}
}
void	reverse_b(t_stack *b, int m)
{
	int	index;

	if (b->top == NULL || b->top->next == NULL)
		return ;
	index = b->bottom->index;
	if (push(b, b->bottom->value) == 0)
		popbottom(b);
	b->top->index = index;
	if (m == 0)
	{
		write(1, "rrb\n", 4);
		count_op(10);
	}
}
void	reverse_rrr(t_stack *a, t_stack *b)
{
	reverse_a(a,1);
	reverse_b(b,1);
	count_op(11);
	write (1, "rrr\n", 4);
}
void	popbottom(t_stack *stack)
{
	t_node *t;

	if(!stack->bottom)
   	     return ;
    t = stack->bottom;
    stack->bottom=stack->bottom->prev;
    if (!stack->bottom)
	{
    	stack->top=NULL;
	}
    else
	{
        stack->bottom->next=NULL;
	}
	stack->size--;
   	free (t);
}
int	pushbottom(t_stack *stack, int val)
{
	t_node *node;

    node = new_node(val);
    if(!node)
        return (9);
    if(!stack->bottom)
    {
        stack->top=node;
    }
    else
    {
        node->prev = stack->bottom;
        stack->bottom->next=node;
    }
    stack->bottom= node;
	stack->size++;
	return (0);
}