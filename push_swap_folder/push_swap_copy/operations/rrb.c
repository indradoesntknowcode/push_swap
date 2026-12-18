#include "../../push_swap.h"

void	rrb(t_stack **stack_b)
{
	t_stack *oldlast;
	t_stack *last;

	oldlast = *stack_b;
	while(oldlast->next != NULL)
		oldlast = oldlast->next;
	last = *stack_b;
	while(last->next->next != NULL)
		last = last->next;
	
	t_stack *tmp = *stack_b;
	*stack_b = oldlast;
	oldlast->next = tmp;
	last->next = NULL;
}