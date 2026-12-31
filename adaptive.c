/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohajeer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 12:08:30 by mohajeer          #+#    #+#             */
/*   Updated: 2026/12/31 12:08:31 by mohajeer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	adaptive(t_stack *a)
{
	double	dis;

	dis = compute_disorder(a);
	if (dis < 0.2)
		return (1);
	else if (dis >= 0.2 && dis < 0.5)
		return (3);
	return (2);
}
