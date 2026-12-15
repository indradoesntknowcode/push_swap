#include "../../push_swap.h"

void	rb(t_stack **stack_b)
{
	t_stack *oldlast;
	

	oldlast = *stack_b;
	while(oldlast->next != NULL)
		oldlast = oldlast->next;

	t_stack *tmp;
	tmp = *stack_b;
	*stack_b = tmp->next;
	oldlast->next = tmp;
	tmp->next = NULL;
}