/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstadd_back.c                                   :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/20 16:53:16 by ibarends      #+#    #+#                 */
/*   Updated: 2026/10/21 18:41:11 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*tmp;

	if (!new || !lst)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	tmp = *lst;
	while (tmp->next != NULL)
		tmp = tmp->next;
	tmp->next = new;
}

// #include <stdio.h>

// int main()
// {
// 	int content1 = 10;
// 	int content2 = 20;
// 	int content3 = 30;
// 	t_list *head = ft_lstnew(&content1);
// 	t_list *second = ft_lstnew(&content2);
// 	t_list *third = ft_lstnew(&content3);
// 	if(!head || !second || !third)
// 		return(1);
// 	ft_lstadd_back(&head, second);
// 	ft_lstadd_back(&head, third);
// 	printf("first content %d\n", *(int*)head->content);
// 	printf("second content %d\n", *(int*)head->next->content);
// 	printf("third content %d\n", *(int*)head->next->next->content);
// 	printf("size = %d\n", ft_lstsize(head));
// 	t_list *last = ft_lstlast(head);
// 	if(!last)
// 		return(1);
// 	printf("lastnode has content %d\n", *(int*)last->content);
// 	return(0);
// }
