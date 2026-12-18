#include "../push_swap.h"

int	stack_size(t_stack **stack)
{
	t_stack *tmp;
	int size = 0;

	tmp = *stack;
	while(tmp != NULL)
	{
		size++;
		tmp = tmp->next;
	}
	return(size);
}

t_stack	*newnode(int content)
{
	t_stack *new;

	new = NULL;
	new = (t_stack*)malloc(sizeof(t_stack));
	if(!new)
		return (NULL);
	new->content = content;
	new->index = 0;
	new->next = NULL;
	return(new);
}

void	add_to_stackback(t_stack **stack, t_stack *new)
{
	t_stack	*tmp;

	if(*stack == NULL)
	{
		*stack = new;
		return ;
	}
	tmp = *stack;
	while(tmp->next != NULL)
		tmp = tmp->next;
	tmp->next = new;
}

void	rank_stack(t_stack **stack_a)
{
	t_stack	*current;
	t_stack *other;
	int rank;

	current = *stack_a;
	while(current)
	{
		other = *stack_a;
		rank = 0;
		while(other)
		{
			if(other->content < current->content)
				rank++;
			other = other->next;
		}
		current->index = rank;
		current = current->next;
	}
}