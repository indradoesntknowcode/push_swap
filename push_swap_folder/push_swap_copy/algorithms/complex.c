#include "../../push_swap.h"

void binary_radix(t_stack **stack_a, t_stack **stack_b)
{
    int size = stack_size(stack_a);
    int max_bits = 0;
    int iterations = 0;
    while(((size - 1) >> max_bits) != 0)
        max_bits++;

    while(iterations < max_bits)
    {
        int i = stack_size(stack_a);
        while(i > 0)
        {
            int bit = ((*stack_a)->index >> iterations) & 1;
            if(!bit)
                pb(stack_a, stack_b);
            else
                ra(stack_a);
            i--;
        }
        while(*stack_b)
            pa(stack_a, stack_b);
        iterations++;
    }
}
