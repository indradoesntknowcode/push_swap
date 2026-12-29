/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstlast.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/20 16:54:03 by ibarends      #+#    #+#                 */
/*   Updated: 2026/10/21 18:43:52 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*tmp;

	if (!lst)
		return (0);
	tmp = lst;
	while (tmp->next != NULL)
		tmp = tmp->next;
	return (tmp);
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
// 	ft_lstadd_front(&third, second);
// 	ft_lstadd_front(&second, head);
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