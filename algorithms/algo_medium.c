/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbouyer <mbouyer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 16:26:06 by mbouyer           #+#    #+#             */
/*   Updated: 2026/01/28 12:59:50 by mbouyer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* medium algo : we are going to use the chuck-base sorting */

void	push_last_a_medium(t_list **stack_a, t_list **stack_b,
			t_benchmark *bench)
{
	if (*stack_a)
	{
		while (*stack_a)
		{
			ft_pb(stack_a, stack_b, bench);
		}
	}
}

void	push_back_medium(t_list **stack_a, t_list **stack_b,
			int len_s, t_benchmark *bench)
{
	while (*stack_b)
	{
		put_index_first_smart_b(stack_b,
			find_biggest_index(stack_b, len_s), bench);
		ft_pa(stack_a, stack_b, bench);
	}
}

void	algo_medium(t_list **stack_a, t_list **stack_b,
			t_benchmark *bench)
{
	int	chunk;
	int	len_s;
	int	i;
	int	k;

	chunk = chunk_size(stack_a);
	len_s = len_stack(*stack_a);
	i = 1;
	k = 1;
	update_index(*stack_a);
	while (i <= chunk)
	{
		while (k <= (chunk * i))
		{
			if ((*stack_a)->index <= (chunk * i))
			{
				ft_pb(stack_a, stack_b, bench);
				k++;
			}
			ft_ra(stack_a, bench);
		}
		i++;
	}
	push_last_a_medium(stack_a, stack_b, bench);
	push_back_medium(stack_a, stack_b, len_s, bench);
}
