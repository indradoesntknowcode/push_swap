/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   rrb.c                                              :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/12/28 17:44:42 by ibarends      #+#    #+#                 */
/*   Updated: 2026/12/28 17:55:21 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	rrb(t_data *data)
{
	t_stack	*oldlast;
	t_stack	*last;
	t_stack	*tmp;

	oldlast = data->b;
	last = data->b;
	while (oldlast->next != NULL)
		oldlast = oldlast->next;
	while (last->next->next != NULL)
		last = last->next;
	tmp = data->b;
	data->b = oldlast;
	oldlast->next = tmp;
	last->next = NULL;
	data->bench.total_ops++;
	ft_printf("rrb\n");
}
