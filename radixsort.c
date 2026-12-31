/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radixsort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basayoub <basayoub@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 15:02:15 by basayoub          #+#    #+#             */
/*   Updated: 2026/12/23 14:29:05 by basayoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	radix(t_stack *a, t_stack *b)
{
	int	i;
	int	max_bits;

	assign_index(a->top);
	max_bits = 0;
	while ((a->size - 1) >> max_bits)
		max_bits++;
	i = 0;
	while (i < max_bits)
	{
		sort_radix(a, b, i);
		i++;
	}
	return (2);
}

void	sort_radix(t_stack *a, t_stack *b, int i)
{
	int	j;
	int	size;

	size = a->size;
	j = 0;
	while (j < size)
	{
		if ((a->top->index >> i) & 1)
			rotate_a(a, 0);
		else
			push_b(a, b);
		j++;
	}
	while (b->size > 0)
		push_a (a, b);
}
