/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basayoub <basayoub@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 00:14:00 by basayoub          #+#    #+#             */
/*   Updated: 2026/12/27 00:14:00 by basayoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void bench(int strategy, int selected, double disorder)
{
    t_count *count;

    write(2, "[bench] disorder: ", 18);
    bench_disorder(disorder);
    write(2, "%\n", 2);
    bench_strategy(strategy, selected);
    write(2, "\n[bench] total_ops: ", 20);
    bench_op();
    count = get_count();
    write(2, " rrr: ", 6);
    bench_num(count->op[11]);
    write(2, "\n", 1);
}

void bench_disorder(double dis)
{
    int value;

    value = (int)(dis * 10000);
    bench_num(value / 100);
    write(2, ".", 1);
    if (value % 100 < 10)
        write(2, "0", 1);
    bench_num(value % 100);
}
void bench_strategy(int strategy, int selected)
{
    write(2, "[bench] strategy: ", 18);
    if (strategy == 4)
    {
        write(2, "adaptive / ", 11);
    	if (selected == 1)
        	write(2, "O(n2)", 5);
    	else if (selected == 2)
        	 write(2, "O(n log n)", 10);
    	else if (selected == 3)
       		write(2, "O(n√n)", 8);
    }
    if (strategy == 1)
        write (2, "simple / O(n2)", 14);
    if (strategy == 3)
        write (2, "medium / O(n√n)", sizeof("medium / O(n√n)"));
    if (strategy == 2)
        write (2, "complex / O(n log n)", 20);
}
void bench_num(int n)
{
    char c;

    if (n >= 10)
        bench_num(n / 10);
    c = n % 10 + '0';
    write(2, &c, 1);
}

void bench_op(void)
{
    t_count *count;

    count = get_count();
    bench_num(count->op[0]);
    write(2, "\n[bench] sa: ", 13);
    bench_num(count->op[1]);
    write(2, " sb: ", 5);
    bench_num(count->op[2]);
    write(2, " ss: ", 5);
    bench_num(count->op[3]);
    write(2, " pa: ", 5);
    bench_num(count->op[4]);
    write(2, " pb: ", 5);
    bench_num(count->op[5]);
    write(2, "\n[bench] ra: ", 13);
    bench_num(count->op[6]);
    write(2, " rb: ", 5);
    bench_num(count->op[7]);
    write(2, " rr: ", 6);
    bench_num(count->op[8]);
    write(2, " rra: ", 6);
    bench_num(count->op[9]);
    write(2, " rrb: ", 6);
    bench_num(count->op[10]);

}

void count_op(int index)
{
    t_count *count;

    count = get_count();
    count->op[index]++;
    count->op[0]++;
}
t_count *get_count()
{
    static t_count count = {0};

    return (&count);
}
