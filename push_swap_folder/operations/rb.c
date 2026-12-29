/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   rb.c                                               :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/12/28 17:48:54 by ibarends      #+#    #+#                 */
/*   Updated: 2026/12/28 17:49:17 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	rb(t_data *data)
{
	t_stack	*oldlast;
	t_stack	*tmp;

	oldlast = data->b;
	while (oldlast->next != NULL)
		oldlast = oldlast->next;
	tmp = data->b;
	data->b = tmp->next;
	oldlast->next = tmp;
	tmp->next = NULL;
	data->bench.total_ops++;
	ft_printf("rb\n");
}
