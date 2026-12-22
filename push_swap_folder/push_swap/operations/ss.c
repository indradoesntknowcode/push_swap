#include "../../push_swap.h"

void	ss(t_data *data)
{
	sa(data);
	sb(data);
	data->bench.total_ops++;
	ft_printf("ss\n");
}
