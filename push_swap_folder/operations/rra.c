/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   rra.c                                              :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/12/28 17:44:42 by ibarends      #+#    #+#                 */
/*   Updated: 2026/12/28 18:03:15 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	rra(t_data *data)
{
	t_stack	*oldlast;
	t_stack	*last;
	t_stack	*tmp;

	oldlast = data->a;
	last = data->a;
	while (oldlast->next != NULL)
		oldlast = oldlast->next;
	while (last->next->next != NULL)
		last = last->next;
	tmp = data->a;
	data->a = oldlast;
	oldlast->next = tmp;
	last->next = NULL;
	data->bench.total_ops++;
	ft_printf("rra\n");
}
