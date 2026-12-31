/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basayoub <basayoub@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:18:50 by basayoub          #+#    #+#             */
/*   Updated: 2026/12/26 19:03:03 by basayoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	iffer(char *argv)
{
	int	strategy;

	strategy = 0;
	if (ft_strcmp(argv,"--simple") == 0)
		strategy = 1;
	else if (ft_strcmp(argv,"--complex") == 0)
		strategy = 2;
	else if (ft_strcmp(argv,"--medium") == 0)
		strategy = 3;
	else if (ft_strcmp(argv,"--adaptive") == 0)
		strategy = 4;
	if (ft_strcmp(argv,"--bench") == 0)
		strategy = 5;
	return (strategy);
}
int	is_number(char *arg)
{
	int	i;

	i = 0;
	if (arg[i] == '+' || arg[i] == '-')
		i++;
	if (!arg[i])
		return (0);
	while (arg[i])
	{
		if (arg[i] < '0' || arg[i] > '9')
			return (0);
		i++;
	}
	return (1);
}
int	inputchecker(t_stack *a, int argc, char **argv, int *bench)
{
	int	i;
	int	st;
	int	flag;

	i = argc - 1;
	st = 4;
	while (i > 0)
	{
		if (ft_strcmp(argv[i], "--bench") == 0)
			*bench = 1;
		else if ((flag = iffer(argv[i])) != 0)
			st = flag;
		else if (!is_number(argv[i]))
			return (0);
		else if (add_number(a,argv[i]) != 0)
			return (0);
		i--;
	}
	if (nodup(a) == 9)
		return (9);
	if (compute_disorder(a) == 0)
		return (8);
	return (st);
}
void    run_strategy(int strategy, t_stack *a, t_stack *b)
{
    if (strategy == 4)
        strategy = adaptive(a);
    if (strategy == 1)
        simple(a, b);
    else if (strategy == 2)
        radix(a, b);
    else if (strategy == 3)
        medium(a, b);
}

void    execute(int strategy, int bench_flag, t_stack *a, t_stack *b)
{
    int     selected;
    double  disorder;

    disorder = compute_disorder(a);
    selected = strategy;
    if (strategy == 4)
        selected = adaptive(a);
    run_strategy(selected, a, b);
    if (bench_flag == 1)
        bench(strategy, selected, disorder);
}

void    ft_pushswap(int argc, char **argv)
{
    t_stack *a;
    t_stack *b;
    int     strategy;
    int     bench_flag;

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
    ft_final(a,b,strategy,bench_flag);
}


#include <stdio.h>
int main(int argc, char **argv)
{
	ft_pushswap(argc, argv);
}