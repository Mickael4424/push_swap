/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checking.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbouyer <mbouyer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 11:12:08 by mbouyer           #+#    #+#             */
/*   Updated: 2026/01/29 13:32:31 by mbouyer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// general check

int	checking_global(int argc, char *argv[],
		t_list **stack_a, t_benchmark *bench)
{
	if (checking_valid_number(argc, argv, bench) == 0
		|| checking_duplicate(stack_a) == 0)
	{
		write(2, "Error\n", 6);
		return (0);
	}
	return (1);
}

int	valid_number(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (str[i] == '\0')
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

int	update_flag_bench(t_benchmark *bench)
{
	int	i;

	i = 1;
	if (bench->flag_bench == 1)
		i++;
	if (bench->strategy >= 1 && bench->strategy <= 4)
		i++;
	return (i);
}

int	checking_valid_number(int argc, char **argv, t_benchmark *bench)
{
	int		i;
	int		j;
	char	**split;

	i = update_flag_bench(bench);
	while (i < argc)
	{
		if (!argv[i][0])
			return (1);
		split = ft_split(argv[i], ' ');
		if (!split)
			return (1);
		j = 0;
		while (split[j])
		{
			if (valid_number(split[j]) == 0)
				return (0);
			j++;
		}
		free_split(split);
		i++;
	}
	return (1);
}
