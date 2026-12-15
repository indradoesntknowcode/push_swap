#include "push_swap.h"
#include <stdio.h>

int main()
{
	int a = 5;
	int b = 4;
	int c = 9;
	int d = 7;
	t_stack *head = newnode(a);
	t_stack *second = newnode(b);
	t_stack *third = newnode(c);
	t_stack *fourth = newnode(d);
	t_stack *stack_b = NULL;
	if(!head || !second || !third || !fourth)
		return(1);
	add_to_stackback(&head, second);
	add_to_stackback(&head, third);
	add_to_stackback(&head, fourth);
	rank_stack(&head);
	selection(&head, &stack_b);
	ft_printf("stacksize: %d\n", stack_size(&head));

	// ft_printf("\nb top is: %d\n", stack_b->content);
	t_stack *tmp;
	tmp = head;
	while(tmp)
	{
		ft_printf("nr: %d\n", tmp->content);
		tmp = tmp->next;
	}
	// // printf("\ndisorder: %f", calc_disorder(&head));
	return(0);
}

// https://medium.com/@jamierobertdawson/push-swap-the-least-amount-of-moves-with-two-stacks-d1e76a71789a