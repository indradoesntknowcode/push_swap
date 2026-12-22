#include "../../push_swap.h"

static void    pb_bucket(t_data *data, int bckt_n, int bckt_i)
{
    int min_i;
    int max_i;
    int size;
    min_i = (bckt_n * bckt_n) - ((bckt_i + 1) * bckt_n);
    max_i = (bckt_n * bckt_n) - (bckt_i * bckt_n);
    size = stack_size(&data->a);
    // ft_printf("min i: %d\n", min_i);
    // ft_printf("max i: %d\n", max_i);
    while(size)
    {
        // ft_printf("pb_bucket\n");
        if(data->a->index >= min_i && data->a->index < max_i)
            pb(data);
        else
            ra(data);
        size--;
    }
}

static void    pa_highest(t_data *data)
{
    int size = stack_size(&data->b);
    rank_stack(&data->b);
    if(data->b->index >= size / 2)
    {
        while(i < (size / 2))
        {
            rra(data);
            if(data->b->index == size)
                pa(data);
        }
    }
    {

    }
        
    while(data->b)
    {
        int highest = data->b->index;
        int i = 0;
        t_stack *tmp;
        tmp = data->b;
        while(i < (size - 1))
        {
            // ft_printf("pa_highest loop 1\n");
            if(tmp->index > highest)
                highest = tmp->index;
            tmp = tmp->next;
            i++;
        }
        while(size)
        {
            // ft_printf("pa_highest loop 2\n");
            if(data->b->index == highest)
                pa(data);
            
            else
                rb(data);
            size--;
        }
    }
}


// static void    pa_highest(t_data *data)
// {
//     while(data->b)
//     {
//         int highest = data->b->index;
//         int i = 0;
//         int size = stack_size(&data->b);
//         t_stack *tmp;
//         tmp = data->b;
//         while(i < (size - 1))
//         {
//             // ft_printf("pa_highest loop 1\n");
//             if(tmp->index > highest)
//                 highest = tmp->index;
//             tmp = tmp->next;
//             i++;
//         }
//         while(size)
//         {
//             // ft_printf("pa_highest loop 2\n");
//             if(data->b->index == highest)
//                 pa(data);
            
//             else
//                 rb(data);
//             size--;
//         }
//     }
// }

void    bucket_sort(t_data *data)
{
    int size = stack_size(&data->a);
    int bckt_i = 0;
    int bckt_n = 1;
    while(bckt_n * bckt_n < size)
        bckt_n++;
    ft_printf("working for now!\n");
    while(bckt_i < bckt_n)
    {
        // if(bckt_i == 1)
        //     // ft_printf("second iteration\n");
        pb_bucket(data, bckt_n, bckt_i);
        pa_highest(data);
        bckt_i++;
    }
}
