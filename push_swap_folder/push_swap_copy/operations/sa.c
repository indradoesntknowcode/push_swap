#include "../../push_swap.h"

void	sa(t_stack *stack_a)
{
	if(stack_a->next != NULL)
	{
		int tmp = stack_a->content;
		stack_a->content = stack_a->next->content;
		stack_a->next->content = tmp;
	}
}

// int main()
// {
// 	int content1 = 1;
// 	int content2 = 2;

// 	t_stack *head = ft_lstnew(&content1);
// 	t_stack *second = ft_lstnew(&content2);
// 	if(!head || !second)
// 		return(1);
// 	ft_lstadd_back(&head, second);
// 	printf("top of stack = %d\n", *(int*)head->content);
// 	printf("second of stack = %d\n", *(int*)head->next->content);
	
// 	printf("then\n");
// 	sa(head);
// 	printf("top of stack = %d\n", *(int*)head->content);
// 	printf("second of stack = %d\n", *(int*)head->next->content);

// 	return(0);
// }