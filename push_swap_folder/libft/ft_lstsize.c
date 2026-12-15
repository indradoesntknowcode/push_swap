/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstsize.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/20 16:54:23 by ibarends      #+#    #+#                 */
/*   Updated: 2026/10/21 18:44:26 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	t_list	*tmp;
	int		count;

	tmp = lst;
	count = 0;
	while (tmp != NULL)
	{
		count++;
		tmp = tmp->next;
	}
	return (count);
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
// 	printf("size = %d", ft_lstsize(head));
// 	return(0);
// }