/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basayoub <basayoub@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 13:45:09 by basayoub          #+#    #+#             */
/*   Updated: 2026/12/26 18:26:19 by basayoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <limits.h>
# include <unistd.h>

typedef struct swap_count
{
	size_t	op[12];
}	t_count;

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	t_node	*bottom;
	int		size;
}	t_stack;

int		push(t_stack *stack, int val);
t_node	*new_node(int value);
void	init_stack(t_stack *a, t_stack *b);
void	move_top(t_stack *src, t_stack *dst);
void	swap_a(t_stack *stack, int m);
void	swap_b(t_stack *stack, int m);
void	swap_ss(t_stack *a, t_stack *b);
void	push_a(t_stack *a, t_stack *b);
void	push_b(t_stack *a, t_stack *b);
void	init_count(void);
void	sort_three(t_stack *a);
void	push_min(t_stack *a, t_stack *b);
void	shift_up(t_stack *s);
void	ft_pushswap(int argc, char **argv);
int		inputchecker(t_stack *a, int argc, char **argv, int *bench);
long	ft_atoi(const char *nptr);
int		add_number(t_stack *a, char *str);
int		nodup(t_stack *a);
void	frees(t_stack *a);
void	ft_final(t_stack *a, t_stack *b, int strategy, int bench_flag);
int		ft_strcmp(const char *s1, const char *s2);
void	reverse_rrr(t_stack *a, t_stack *b);
void	reverse_b(t_stack *b, int m);
void	reverse_a(t_stack *a, int m);
void	rotate_a(t_stack *a, int m);
void	rotate_b(t_stack *b, int m);
int		radix(t_stack *a, t_stack *b);
long long	count_mistakes(t_stack *a);
double	compute_disorder(t_stack *a);
int		adaptive(t_stack *a);
int		is_number(char *arg);
void	bench_strategy(int strategy, int selected);
void	bench_op(void);
void	bench(int strategy, int selected, double disorder);
int		indexmin(t_stack *a);
int		indexmax(t_stack *b);
void	move_chunk(t_stack *a, t_stack *b, int start, int end);
void	assign_index(t_node *a);
int		move_max(t_stack *a, t_stack *b);
int		return_to_a(t_stack *a, t_stack *b);
int		simple(t_stack *a, t_stack *b);
void	shift_down(t_stack *s);
int		m_sqrt(int num);
int		medium(t_stack *a, t_stack *b);
int		iffer(char *argv);
void	count_op(int index);
t_count	*get_count(void);
void	ft_putnbr(int nb);
int		ft_putchar(char c);
void	execute(int strategy, int bench_flag, t_stack *a, t_stack *b);
void	bench_disorder(double dis);
void	bench_num(int n);
void	sort_radix(t_stack *a, t_stack *b, int i);
size_t	count_words(char const *s, char c);
char	**free_split(char **split, size_t j);
char	**fill_split(char **split, char const *s, char c);
char	**ft_split(char const *s, char c);
char	*ft_substr(char const *s, unsigned int start, size_t len);
char	*ft_substr(char const *s, unsigned int start, size_t len);
size_t	ft_strlen(const char *s);
char	*ft_strdup(const char *s);
int		process_arg(t_stack *a, char *arg);

#endif
