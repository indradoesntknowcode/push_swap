#include "../../push_swap.h"

void	sb(t_stack *stack_b)
{
	if(stack_b->next != NULL)
	{
		int tmp = stack_b->content;
		stack_b->content = stack_b->next->content;
		stack_b->next->content = tmp;
	}
}

