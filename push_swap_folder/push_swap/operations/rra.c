#include "../../push_swap.h"

void	rra(t_stack **stack_a)
{
	t_stack *oldlast;
	t_stack *last;

	oldlast = *stack_a;
	while(oldlast->next != NULL)
		oldlast = oldlast->next;
	last = *stack_a;
	while(last->next->next != NULL)
		last = last->next;
	
	t_stack *tmp = *stack_a;
	*stack_a = oldlast;
	oldlast->next = tmp;
	last->next = NULL;
}