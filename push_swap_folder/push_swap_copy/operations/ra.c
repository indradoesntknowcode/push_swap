#include "../../push_swap.h"

void	ra(t_stack **stack_a)
{
	t_stack *oldlast;
	
	oldlast = *stack_a;
	while(oldlast->next != NULL)
		oldlast = oldlast->next;

	t_stack *tmp;
	tmp = *stack_a;
	*stack_a = tmp->next;
	oldlast->next = tmp;
	tmp->next = NULL;
}