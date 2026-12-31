/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basayoub <basayoub@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 13:45:07 by basayoub          #+#    #+#             */
/*   Updated: 2026/12/23 13:50:30 by basayoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void init_stack(t_stack *a,t_stack *b)
{
    a->top = NULL;
    a->bottom = NULL;
    a->size = 0;
    b->top = NULL;
    b->bottom = NULL;
    b->size = 0;
}

t_node *new_node(int val)
{
    t_node *node;

    node = malloc(sizeof(t_node));
    if(!node)
        return (NULL);
    node->index = 0;
    node->value = val;
    node->next = NULL;
    node->prev = NULL;
    return (node);
}
int push(t_stack *stack,int val)
{
    t_node *node;

    node = new_node(val);
    if(!node)
        return (1);
    if(!stack->top)
    {
        stack->bottom=node;
    }
    else
    {
        node->next = stack->top;
        stack->top->prev=node;
    }
    stack->top= node;
    stack->size++;
    return (0);
}
void pop(t_stack *stack)
{
    t_node *t;
    
    if(!stack->top)
        return ;
    t = stack->top;
    stack->top=stack->top->next;
    if(!stack->top)
        stack->bottom=NULL;
    else
        stack->top->prev=NULL;
    free(t);
    stack->size--;
}
void    init_count(void)
{
    t_count *count;
    int     i;

    count = get_count();
    i = 0;
    while (i < 12)
    {
        count->op[i] = 0;
        i++;
    }
}
