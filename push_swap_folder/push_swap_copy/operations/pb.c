#include "../../push_swap.h"

void	pb(t_stack **stack_a, t_stack **stack_b)
{
	if(!*stack_a)
		return ;
	t_stack *tmp = *stack_a;
	*stack_a = tmp->next;
	tmp->next = *stack_b;
	*stack_b = tmp;
}