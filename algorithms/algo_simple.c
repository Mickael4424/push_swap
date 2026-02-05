/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mickael <mickael@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 15:58:29 by mbouyer           #+#    #+#             */
/*   Updated: 2026/01/25 12:51:39 by mickael          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* simple algo : we are going to use the bubble sort */

void	algo_simple(t_list **stack_a, t_list **stack_b, t_benchmark *bench)
{
	int	i;
	int	len;

	i = 0;
	len = len_stack(*stack_a);
	while (i < len)
	{
		put_index_first_smart_a(stack_a, i, bench);
		ft_pb(stack_a, stack_b, bench);
		i++;
	}
	i++;
	while (len > 0)
	{
		ft_pa(stack_a, stack_b, bench);
		len--;
	}
}
