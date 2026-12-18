#include "../../push_swap.h"

void selection(t_stack **stack_a, t_stack **stack_b)
{
	t_stack *tmp;
	tmp = *stack_a;

	int size = stack_size(stack_a);
	int index = 0;
	int i = 0;
	int j = 0;
	while(j < size)
	{
		tmp = *stack_a;
		while(index != tmp->index)
		{
			tmp = tmp->next;
			i++;
		}
		while(i > 0)
		{
			ra(stack_a);
			i--;
		}
		index++;
		j++;
		pb(stack_a, stack_b);
	}
	i = 0;
	while(i < j)
	{
		pa(stack_a, stack_b);
		i++;
	}
}
