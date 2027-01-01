/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohajeer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:16:37 by mohajeer          #+#    #+#             */
/*   Updated: 2026/12/31 13:16:38 by mohajeer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	indexmin(t_stack *a)
{
	t_node	*current;
	int		i;
	int		min;
	int		min_index;

	if (!a || !a->top)
		return (-1);
	current = a->top;
	min = current->value;
	min_index = 0;
	i = 0;
	while (current)
	{
		if (current->value < min)
		{
			min = current->value;
			min_index = i;
		}
		current = current->next;
		i++;
	}
	return (min_index);
}
void	sort_three(t_stack *a)
{
	int	x;
	int	z;
	int	y;

	x = a->top->value;
	y = a->top->next->value;
	z = a->bottom->value;
	if (x > y && x > z)
		rotate_a(a, 0);
	else if (y > x && y > z)
		reverse_a(a, 0);
	if (a->top->value > a->top->next->value)
		swap_a(a, 0);
}
void	push_min(t_stack *a, t_stack *b)
{
	int	pos;
	int	moves;

	pos = indexmin(a);
	if (pos <= a->size / 2)
	{
		while (pos-- > 0)
			rotate_a(a, 0);
	}
	else
	{
		moves = a->size - pos;
		while (moves-- > 0)
			reverse_a(a, 0);
	}
	push_b(a, b);
}

int	simple(t_stack *a, t_stack *b)
{
	while (a->size > 3)
		push_min(a, b);
	if (a->size == 3)
		sort_three(a);
	else if (a->size == 2 && a->top->value > a->top->next->value)
		swap_a(a, 0);
	while (b->size > 0)
		push_a(a, b);
	return (1);
}
