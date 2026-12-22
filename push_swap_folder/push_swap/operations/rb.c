#include "../../push_swap.h"

void	rb(t_data *data)
{
	t_stack *oldlast;
	

	oldlast = data->b;
	while(oldlast->next != NULL)
		oldlast = oldlast->next;

	t_stack *tmp;
	tmp = data->b;
	data->b = tmp->next;
	oldlast->next = tmp;
	tmp->next = NULL;
	data->bench.total_ops++;
	ft_printf("rb\n");
}