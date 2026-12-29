#include "../push_swap.h"

float	calc_disorder(t_stack **stack_a)
{
	float mistakes = 0;
	float total_pairs = 0;
	
	t_stack *current;
	current = *stack_a;
	while(current->next != NULL)
	{
		if(current->content > current->next->content)
			mistakes++;
		total_pairs++;
		current = current->next;
	}
	return(mistakes / total_pairs);
}

