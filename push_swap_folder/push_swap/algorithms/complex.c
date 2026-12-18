#include "../../push_swap.h"

void binary_radix(t_data *data)
{
    int size = stack_size(&data->a);
    int max_bits = 0;
    int iterations = 0;
    while(((size - 1) >> max_bits) != 0)
        max_bits++;

    while(iterations < max_bits)
    {
        int i = stack_size(&data->a);
        while(i > 0)
        {
            int bit = (data->a->index >> iterations) & 1;
            if(!bit)
                pb(data);
            else
                ra(data);
            i--;
        }
        while(data->b)
            pa(data);
        iterations++;
    }
}
