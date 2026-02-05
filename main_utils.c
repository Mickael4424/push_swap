/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbouyer <mbouyer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 10:23:39 by mbouyer           #+#    #+#             */
/*   Updated: 2026/01/29 13:30:34 by mbouyer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	clean_main(t_benchmark *bench, t_list *stack_a, t_list *stack_b)
{
	free(bench);
	ft_lstclear(&stack_a);
	ft_lstclear(&stack_b);
}

int	main_disorder(t_list *stack_a, t_benchmark *bench)
{
	int	len;

	len = len_stack(stack_a);
	bench->disorder = ft_disorder(stack_a);
	if (len == 1)
	{
		write(2, "Error\n", 6);
		return (1);
	}
	else
		return (0);
}

void	main_bench(t_benchmark *bench)
{
	if (bench->flag_bench == 1)
		print_bench(bench);
}

int	algo_3_and_5(t_list **stack_a, t_list **stack_b,
		t_benchmark *bench)
{
	int	len;

	len = len_stack(*stack_a);
	if (len == 1)
	{
		return (1);
	}
	if (len == 3)
	{
		algo_3(stack_a, bench);
		return (1);
	}
	if (len == 5)
	{
		algo_5(stack_a, stack_b, bench);
		return (1);
	}
	return (0);
}

void	adaptive_algo(t_list **stack_a, t_list **stack_b, t_benchmark *bench)
{
	if (algo_3_and_5(stack_a, stack_b, bench) == 1)
		return ;
	if (bench->disorder < 0.2 && bench->disorder > 0)
	{
		bench->adaptive_strategy = 1;
		algo_simple(stack_a, stack_b, bench);
	}
	else if (bench->disorder >= 0.2 && bench->disorder < 0.5)
	{
		bench->adaptive_strategy = 2;
		algo_medium(stack_a, stack_b, bench);
	}
	else if (bench->disorder >= 0.5)
	{
		bench->adaptive_strategy = 3;
		algo_complex(stack_a, stack_b, bench);
	}
}
