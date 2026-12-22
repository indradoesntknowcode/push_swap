#include "../../push_swap.h"

void	pb(t_data *data)
{
	t_stack *tmp;

	tmp = data->a;
	if(!tmp)
		return ;
	data->a = tmp->next;
	tmp->next = data->b;
	data->b = tmp;
	data->bench.total_ops++;
	ft_printf("pb\n");
}
