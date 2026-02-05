/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder_metric.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lching <lching@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 15:23:55 by lching            #+#    #+#             */
/*   Updated: 2026/01/27 16:28:39 by lching          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	ft_disorder(t_list *stack_a)
{
	double	mis;
	double	pairs;
	long	j;
	long	k;

	mis = 0;
	pairs = 0;
	while (stack_a->prev != NULL)
	{
		if (stack_a->prev != NULL)
			stack_a = stack_a->prev;
	}
	while (stack_a->next != NULL)
	{
		j = stack_a->content;
		if (stack_a->next != NULL)
			stack_a = stack_a->next;
		k = stack_a->content;
		if (j > k)
			mis++;
		pairs++;
	}
	return (mis / pairs);
}
