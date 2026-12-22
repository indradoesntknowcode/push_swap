#include "../../push_swap.h"

void	pa(t_data *data)
{
	t_stack *tmp;

	tmp = data->b;
	if(!tmp)
		return ;
	data->b = tmp->next;
	tmp->next = data->a;
	data->a = tmp;
	data->bench.total_ops++;
	ft_printf("pa\n");
}
