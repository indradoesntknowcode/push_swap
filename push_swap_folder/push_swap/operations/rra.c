#include "../../push_swap.h"

void	rra(t_data *data)
{
	t_stack *oldlast;
	t_stack *last;

	oldlast = data->a;
	while(oldlast->next != NULL)
		oldlast = oldlast->next;
	last = data->a;
	while(last->next->next != NULL)
		last = last->next;
	
	t_stack *tmp = data->a;
	data->a = oldlast;
	oldlast->next = tmp;
	last->next = NULL;
	data->bench.total_ops++;
	ft_printf("rra\n");
}