/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   pb.c                                               :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/12/28 17:42:15 by ibarends      #+#    #+#                 */
/*   Updated: 2026/12/28 17:42:19 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	pb(t_data *data)
{
	t_stack	*tmp;

	tmp = data->a;
	if (!tmp)
		return ;
	data->a = tmp->next;
	tmp->next = data->b;
	data->b = tmp;
	data->bench.total_ops++;
	ft_printf("pb\n");
}
