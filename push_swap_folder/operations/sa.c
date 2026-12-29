/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   sa.c                                               :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/12/28 17:46:55 by ibarends      #+#    #+#                 */
/*   Updated: 2026/12/28 17:57:04 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	sa(t_data *data)
{
	int	tmp;

	if (data->a->next != NULL)
	{
		tmp = data->a->content;
		data->a->content = data->a->next->content;
		data->a->next->content = tmp;
	}
	data->bench.total_ops++;
	ft_printf("sa\n");
}
