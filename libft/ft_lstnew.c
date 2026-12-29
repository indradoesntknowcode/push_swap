/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstnew.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/20 16:54:14 by ibarends      #+#    #+#                 */
/*   Updated: 2026/10/21 18:45:08 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*new;

	new = NULL;
	new = (t_list *)malloc(sizeof(t_list));
	if (!new)
		return (NULL);
	new->content = content;
	new->next = NULL;
	return (new);
}

// #include <stdio.h>

// int main()
// {
// 	int content1 = 10;

// 	t_list *head = ft_lstnew(&content1);
// 	if(!head)
// 		return(1);
// 	printf("%p has %d", (void *)head, *(int*)head->content);
// 	return(0);
// }
