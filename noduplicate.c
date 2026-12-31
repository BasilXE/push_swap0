/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   noduplicate.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basayoub <basayoub@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 23:01:10 by basayoub          #+#    #+#             */
/*   Updated: 2026/12/30 23:01:10 by basayoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int nodup(t_stack *a)
{
    t_node *current;
    t_node *two;

    current = a->top;
    while (current)
    {
        two = current->next;
        while (two)
        {
            if (current->value == two->value)
            {
                write(2, "Error\n", 6);
                return (9);
            }
            two = two->next;
        }
        current = current->next;
    }
    return (0);
}
int	add_number(t_stack *a, char *str)
{
	long	n;

	n = ft_atoi(str);
	if (n > INT_MAX || n < INT_MIN)
		return (1);
	return (push(a, (int)n));
}
void    frees(t_stack *a)
{

    t_node *current;
    t_node *mext;

    if (!a)
        return ;
    current = a->top;
    while (current)
    {
        mext = current->next;
        free (current);
        current = mext;
    }
    a->top = NULL;
    a->bottom = NULL;
    a->size = 0;
}
void ft_final(t_stack *a, t_stack *b, int strategy, int bench_flag)
{
    if (strategy == 0)
        write(2, "Error\n", 6);
    else if (strategy == 8)
        bench(5,5,compute_disorder(a));
	else if (strategy == 9);
    else
	{
        execute(strategy, bench_flag, a, b);
	}
	frees (a);
	frees (b);
    free (a);
    free (b);
}