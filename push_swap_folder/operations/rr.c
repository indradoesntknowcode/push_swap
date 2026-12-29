/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   rr.c                                               :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/12/28 17:44:37 by ibarends      #+#    #+#                 */
/*   Updated: 2026/12/28 17:49:24 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	rr(t_data *data)
{
	ra(data);
	rb(data);
	data->bench.total_ops++;
	ft_printf("rr\n");
}
