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

int	simple(t_stack *a, t_stack *b)
{
	int	dev;
	int	min_index;

	while (a->size > 0)
	{
		min_index = indexmin(a);
		if (min_index <= a->size / 2)
		{
			dev = min_index;
			while (dev-- > 0)
				rotate_a(a, 0);
		}
		else
		{
			dev = a->size - min_index;
			while (dev-- > 0)
				reverse_a(a, 0);
		}
		push_b(a, b);
	}
	while (b->size > 0)
		push_a(a, b);
	return (1);
}
