#include "../../push_swap.h"

void	sb(t_data *data)
{
	if(data->a->next != NULL)
	{
		int tmp = data->a->content;
		data->a->content = data->a->next->content;
		data->a->next->content = tmp;
	}
	data->bench.total_ops++;
	ft_printf("sb\n");
}

