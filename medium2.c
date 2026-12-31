#include "push_swap.h"

int move_max(t_stack *a, t_stack *b)
{
    int pos;
    int dev;

    pos = indexMax(b);
    if (pos < 0)
        return (-1);
    if (pos <= b->size / 2)
    {
        dev = pos;
        while (dev-- > 0)
            rotate_b(b, 0);
    }
    else
    {
        dev = b->size - pos;
        while (dev-- > 0)
            reverse_b(b, 0);
    }
    push_a(a, b);
    return (0);
}

int return_to_a(t_stack *a, t_stack *b)
{
    while (b->size > 0)
    {
        if (move_max(a, b) != 0)
            return (-1);
    }
    return (1);
}