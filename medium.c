/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohajeer <mohajeer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 12:22:34 by mohajeer          #+#    #+#             */
/*   Updated: 2026/12/31 12:29:49 by mohajeer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_index(t_node *a)
{
	t_node	*current;
	t_node	*compare;
	int		rank;

	current = a;
	while (current)
	{
		rank = 0;
		compare = a;
		while (compare)
		{
			if (compare->value < current->value)
				rank++;
			compare = compare->next;
		}
		current->index = rank;
		current = current->next;
	}
}

int	m_sqrt(int num)
{
	int	hnum;

	if (num <= 0)
		return (0);
	hnum = 1;
	while (hnum * hnum < num)
		hnum++;
	return (hnum);
}

void	move_chunk(t_stack *a, t_stack *b, int start, int end)
{
	int	total;
	int	i;

	total = a->size;
	i = 0;
	while (i < total)
	{
		if (a->top->index >= start && a->top->index < end)
			push_b(a, b);
		else
			rotate_a(a, 0);
		i++;
	}
}

int	indexmax(t_stack *b)
{
	t_node	*current;
	int		max;
	int		max_index;
	int		i;

	if (!b || !b->top)
		return (-1);
	current = b->top;
	max = current->index;
	max_index = 0;
	i = 0;
	while (current)
	{
		if (current->index > max)
		{
			max = current->index;
			max_index = i;
		}
		current = current->next;
		i++;
	}
	return (max_index);
}

int	medium(t_stack *a, t_stack *b)
{
	int	chunks_count;
	int	chunk_size;
	int	start;
	int	end;
	int	total;

	assign_index(a->top);
	chunks_count = m_sqrt(a->size);
	chunk_size = (a->size + chunks_count - 1) / chunks_count;
	start = 0;
	total = a->size;
	while (start < total)
	{
		end = start + chunk_size;
		if (end > total)
			end = total;
		move_chunk(a, b, start, end);
		start = end;
	}
	return (return_to_a(a, b));
}
