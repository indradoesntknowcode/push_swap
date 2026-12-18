#include "../../push_swap.h"

void	pa(t_stack **stack_a, t_stack **stack_b)
{
	if(!*stack_b)
		return ;
	t_stack *tmp = *stack_b;
	*stack_b = tmp->next;
	tmp->next = *stack_a;
	*stack_a = tmp;
}