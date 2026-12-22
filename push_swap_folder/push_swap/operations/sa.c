#include "../../push_swap.h"

void	sa(t_data *data)
{
	if(data->a->next != NULL)
	{
		int tmp = data->a->content;
		data->a->content = data->a->next->content;
		data->a->next->content = tmp;
	}
	data->bench.total_ops++;
	ft_printf("sa\n");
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