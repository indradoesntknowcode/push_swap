#include "../../push_swap.h"

void	rrb(t_data *data)
{
	t_stack *oldlast;
	t_stack *last;

	oldlast = data->b;
	while(oldlast->next != NULL)
		oldlast = oldlast->next;
	last = data->b;
	while(last->next->next != NULL)
		last = last->next;
	
	t_stack *tmp = data->b;
	data->b = oldlast;
	oldlast->next = tmp;
	last->next = NULL;
	data->bench.total_ops++;
	ft_printf("rrb\n");
}