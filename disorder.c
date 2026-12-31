/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohajeer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 12:16:29 by mohajeer          #+#    #+#             */
/*   Updated: 2026/12/31 12:16:30 by mohajeer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	count_mistakes(t_stack *a)
{
	t_node	*temp;
	t_node	*next;
	int		mistakes;

	mistakes = 0;
	temp = a->top;
	while (temp)
	{
		next = temp->next;
		while (next)
		{
			if (temp->value > next->value)
				mistakes++;
			next = next->next;
		}
		temp = temp->next;
	}
	return (mistakes);
}

double	compute_disorder(t_stack *a)
{
	long long	total_pairs;
	long long	mistakes;

	if (!a || a->size < 2)
		return (0);
	total_pairs = (a->size * (a->size - 1)) / 2;
	mistakes = count_mistakes(a);
	return ((double)mistakes / total_pairs);
}
