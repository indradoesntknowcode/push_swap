#include "../../push_swap.h"

void	rr(t_data *data)
{
	ra(data);
	rb(data);
	data->bench.total_ops++;
	ft_printf("rr\n");
}