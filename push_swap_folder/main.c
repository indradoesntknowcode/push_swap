#include "push_swap.h"
#include <stdio.h>

int main()
{
	int nums[] = {5, 4, 9, 7, 23, 1, 15, 42, 8, 30, 2, 17, 11, 56, 3, 28, 41};
	int i = 0;
	t_stack *head = NULL;
	t_stack *stack_b = NULL;
	t_stack *node;

	while (i < 17)
	{
		node = newnode(nums[i]);
		if (!node)
			return (1);
		if (!head)
			head = node;
		else
			add_to_stackback(&head, node);
		i++;
	}

	t_data data;
	ft_bzero(&data, sizeof(data));
	data.a = head;
	data.b = stack_b;

	ft_printf("STACK A\n");
	t_stack *tmp;
	tmp = data.a;
	while(tmp)
	{
		ft_printf("nr: %d\n", tmp->content);
		tmp = tmp->next;
	}

	ft_printf("\nSTACK B\n");
	tmp = data.b;
	while(tmp)
	{
		ft_printf("nr: %d\n", tmp->content);
		tmp = tmp->next;
	}

	rank_stack(&data.a);
	// binary_radix(&data);
	bucket_sort(&data);
	// selection(&data);
	// ft_printf("stacksize: %d\n", stack_size(&head));

	ft_printf("\nSTACK A\n");
	tmp = data.a;
	while(tmp)
	{
		ft_printf("nr: %d\n", tmp->content);
		tmp = tmp->next;
	}

	ft_printf("\nSTACK B\n");
	tmp = data.b;
	while(tmp)
	{
		ft_printf("nr: %d\n", tmp->content);
		tmp = tmp->next;
	}
	printf("\ntotal_ops: %d", data.bench.total_ops);
	return(0);
}

// https://medium.com/@jamierobertdawson/push-swap-the-least-amount-of-moves-with-two-stacks-d1e76a71789a