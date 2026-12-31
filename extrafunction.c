/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   extrafunction.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohajeer <mohajeer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 12:18:23 by mohajeer          #+#    #+#             */
/*   Updated: 2026/12/31 15:16:48 by mohajeer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	count_op(int index)
{
	t_count	*count;

	count = get_count();
	count->op[index]++;
	count->op[0]++;
}

t_count	*get_count(void)
{
	static t_count	count = {0};

	return (&count);
}

void	ft_pushswap(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	int		strategy;
	int		bench_flag;

	a = malloc(sizeof(t_stack));
	if (!a)
		return ;
	b = malloc(sizeof(t_stack));
	if (!b)
	{
		free (a);
		return ;
	}
	init_stack(a, b);
	init_count();
	bench_flag = 0;
	strategy = inputchecker(a, argc, argv, &bench_flag);
	ft_final(a, b, strategy, bench_flag);
}

int	process_arg(t_stack *a, char *arg)
{
	char	**split;
	int		i;
	int		count;

	split = ft_split(arg, ' ');
	if (!split)
		return (0);
	count = 0;
	while (split[count])
		count++;
	i = count - 1;
	while (i >= 0)
	{
		if (!is_number(split[i]) || add_number(a, split[i]) != 0)
			return (free_split(split, count), 0);
		i--;
	}
	free_split(split, count);
	return (1);
}

int	main(int argc, char **argv)
{
	ft_pushswap(argc, argv);
}
