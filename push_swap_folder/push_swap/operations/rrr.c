#include "../../push_swap.h"

void	rrr(t_data *data)
{
	rra(data);
	rrb(data);
	data->bench.total_ops++;
	ft_printf("rrr\n");
}

