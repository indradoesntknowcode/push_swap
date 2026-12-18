#include "../../push_swap.h"

void	ra(t_data *data)
{
	t_stack *oldlast;
	
	oldlast = data->a;
	while(oldlast->next != NULL)
		oldlast = oldlast->next;

	t_stack *tmp;
	tmp = data->a;
	data->a = tmp->next;
	oldlast->next = tmp;
	tmp->next = NULL;
}