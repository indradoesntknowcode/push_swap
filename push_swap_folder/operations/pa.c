/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   pa.c                                               :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/12/28 17:42:11 by ibarends      #+#    #+#                 */
/*   Updated: 2026/12/28 17:42:12 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	pa(t_data *data)
{
	t_stack	*tmp;

	tmp = data->b;
	if (!tmp)
		return ;
	data->b = tmp->next;
	tmp->next = data->a;
	data->a = tmp;
	data->bench.total_ops++;
	ft_printf("pa\n");
}
