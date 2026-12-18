#include "../../push_swap.h"

void selection(t_data *data)
{
	t_stack *tmp;
	tmp = data->a;

	int size = stack_size(&tmp);
	int index = 0;
	int i = 0;
	int j = 0;
	while(j < size)
	{
		tmp = data->a;
		while(index != tmp->index)
		{
			tmp = tmp->next;
			i++;
		}
		while(i > 0)
		{
			ra(data);
			i--;
		}
		index++;
		j++;
		pb(data);
	}
	i = 0;
	while(i < j)
	{
		pa(data);
		i++;
	}
}
