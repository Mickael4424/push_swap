/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbouyer <mbouyer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 11:05:38 by lching            #+#    #+#             */
/*   Updated: 2026/01/30 12:11:04 by mbouyer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*void	display_stack_a(t_list *stack_a)
{
	if (!stack_a)
		return ;
	while (stack_a->prev)
	{
		stack_a = stack_a->prev;
	}
	while (stack_a)
	{
		ft_printf("content a : %ld\n", stack_a->content);
		ft_printf("index a : %d\n", stack_a->index);
		if (stack_a->next)
			stack_a = stack_a->next;
		else
			break ;
	}
}

void	display_stack_b(t_list *stack_b)
{
	if (!stack_b)
		return ;
	while (stack_b->prev)
		stack_b = stack_b->prev;
	while (stack_b)
	{
		ft_printf("content b : %ld\n", stack_b->content);
		ft_printf("index b : %d\n", stack_b->index);
		if (stack_b->next)
			stack_b = stack_b->next;
		else
			break ;
	}
}*/

void	algo_choice(t_list *stack_a, t_list *stack_b, t_benchmark *bench)
{
	update_index(stack_a);
	if (bench->disorder == 0)
		return ;
	if (bench->strategy == 1)
		algo_simple(&stack_a, &stack_b, bench);
	else if (bench->strategy == 2)
		algo_medium(&stack_a, &stack_b, bench);
	else if (bench->strategy == 3)
		algo_complex(&stack_a, &stack_b, bench);
	else if (bench->strategy == 4 || bench->strategy == 0)
	{
		adaptive_algo(&stack_a, &stack_b, bench);
	}
}

int	main(int argc, char *argv[])
{
	t_list		*stack_a;
	t_list		*stack_b;
	t_benchmark	*bench;

	if (argc < 2)
		return (0);
	stack_a = NULL;
	stack_b = NULL;
	bench = (t_benchmark *)malloc(sizeof(t_benchmark));
	init_benchmark(bench);
	if (update_bench_strategy(argc, argv, bench) == -1)
	{
		write(2, "Error\n", 6);
		return (1);
	}
	if ((algo_bench_check(argc, argv, bench) == 0)
		|| (parsing_arguments(argc, argv, &stack_a, bench) == 0)
		|| (checking_global(argc, argv, &stack_a, bench) == 0))
		return (clean_main(bench, stack_a, stack_b), 1);
	if (main_disorder(stack_a, bench) == 1)
		return (1);
	algo_choice(stack_a, stack_b, bench);
	main_bench(bench);
	return (clean_main(bench, stack_a, stack_b), 0);
}
