/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ra.c                                               :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/12/28 17:42:42 by ibarends      #+#    #+#                 */
/*   Updated: 2026/12/28 17:48:48 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	ra(t_data *data)
{
	t_stack	*oldlast;
	t_stack	*tmp;

	oldlast = data->a;
	while (oldlast->next != NULL)
		oldlast = oldlast->next;
	tmp = data->a;
	data->a = tmp->next;
	oldlast->next = tmp;
	tmp->next = NULL;
	data->bench.total_ops++;
	ft_printf("ra\n");
}
