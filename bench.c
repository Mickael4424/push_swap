/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbouyer <mbouyer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 09:00:51 by mbouyer           #+#    #+#             */
/*   Updated: 2026/01/29 14:52:48 by mbouyer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// initialisation of the bench

void	init_benchmark(t_benchmark *bench)
{
	bench->sa = 0;
	bench->sb = 0;
	bench->ss = 0;
	bench->pa = 0;
	bench->pb = 0;
	bench->ra = 0;
	bench->rb = 0;
	bench->rr = 0;
	bench->rra = 0;
	bench->rrb = 0;
	bench->rrr = 0;
	bench->total_ops = 0;
	bench->disorder = 0;
	bench->is_sorted = 0;
	bench->flag_bench = 0;
	bench->flag_strategy = 0;
	bench->strategy = 0;
	bench->adaptive_strategy = 0;
}

/* print the sum of each operation and the global sum of operations */

void	print_bench_ops(t_benchmark *bench)
{
	bench->total_ops = bench->sa + bench->sb + bench->ss + bench->pa
		+ bench->pb + bench->ra + bench->rb + bench ->rr
		+ bench->rra + bench->rrb + bench->rrr;
	ft_printf("[bench] total_ops: %d\n", bench->total_ops);
	ft_printf("[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		bench->sa, bench->sb, bench->ss, bench->pa, bench->pb);
	ft_printf("[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		bench->ra, bench->rb, bench->rr, bench->rra, bench->rrb, bench->rrr);
}

/* print the bench in global */

void	print_bench(t_benchmark *bench)
{
	double	disor_double;
	int		disor_int;

	disor_double = (bench->disorder) * 10000;
	disor_int = (int)disor_double;
	ft_printf("[bench] disorder: %d.%d%%\n",
		(disor_int / 100), (disor_int % 100));
	if (bench->strategy == 1)
		ft_printf("[bench] strategy: Simple / O(n²)\n");
	else if (bench->strategy == 2)
		ft_printf("[bench] strategy: Medium / 0(n√n)\n");
	else if (bench->strategy == 3)
		ft_printf("[bench] strategy: Complex / O(nlogn)\n");
	else if (bench->strategy == 4 || bench->strategy == 0)
	{
		if (bench->adaptive_strategy == 1)
			ft_printf("[bench] strategy: Adaptive / O(n²)\n");
		else if (bench->adaptive_strategy == 2)
			ft_printf("[bench] strategy: Adaptive / 0(n√n)\n");
		else if (bench->adaptive_strategy == 3)
			ft_printf("[bench] strategy: Adaptive / O(nlogn)\n");
	}
	print_bench_ops(bench);
}
