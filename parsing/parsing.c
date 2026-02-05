/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lching <lching@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 16:04:18 by lching            #+#    #+#             */
/*   Updated: 2026/01/28 13:17:13 by lching          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	stack_add_back(t_list **stack_a, int content)
{
	t_list	*new;
	t_list	*temp;

	new = (t_list *)malloc(sizeof(t_list));
	if (!new)
		return ;
	new->content = content;
	new->prev = NULL;
	new->next = NULL;
	if (!*stack_a)
	{
		*stack_a = new;
		return ;
	}
	temp = *stack_a;
	while (temp->next)
		temp = temp->next;
	temp->next = new;
	new->prev = temp;
	while (temp->prev)
		temp = temp->prev;
	*stack_a = temp;
}

void	update_bench_smart(char	**argv, t_benchmark	*bench, int i)
{
	if (ft_strncmp(argv[i], "--simple", ft_strlen(argv[i])) == 0)
		bench->strategy = 1;
	else if (ft_strncmp(argv[i], "--medium", ft_strlen(argv[i])) == 0)
		bench->strategy = 2;
	else if (ft_strncmp(argv[i], "--complex", ft_strlen(argv[i])) == 0)
		bench->strategy = 3;
	else if (ft_strncmp(argv[i], "--adaptive", ft_strlen(argv[i])) == 0)
		bench->strategy = 4;
	else
	{
		bench->flag_strat = 0;
		bench->strategy = 0;
	}
}

int	update_bench_strategy(int argc, char	**argv, t_benchmark	*bench)
{
	int	i;

	i = 1;
	if (ft_strncmp(argv[i], "--bench", ft_strlen(argv[i])) == 0)
	{
		bench->flag_bench = 1;
		i++;
	}
	if (!argv[i])
		return (-1);
	update_bench_smart(argv, bench, i);
	if ((argc == 2 && bench->flag_bench == 1 && bench->flag_strat == 0)
		|| (argc == 3 && bench->flag_bench == 1 && bench->strategy != 0))
		return (-1);
	if (bench->strategy != 0)
		i++;
	return (i);
}

int	algo_bench_check(int argc, char	**argv, t_benchmark	*bench)
{
	int	i;
	int	j;

	j = 0;
	bench->flag_strat = 1;
	bench->strategy = 4;
	i = update_bench_strategy(argc, argv, bench);
	while (argv[i][j])
	{
		if ((argv[i][j] >= '0' && argv[i][j] <= '9')
		|| argv[i][j] == '+' || argv[i][j] == '-'
		|| argv[i][j] == ' '
		|| argv[i][j] == '"')
			j++;
		else
		{
			write(2, "Error\n", 6);
			return (0);
		}
	}
	return (1);
}

int	define_i(t_benchmark *bench)
{
	int	i;

	i = 1;
	if (bench->flag_bench == 1 && bench->flag_strat == 1)
		i = 3;
	else if (bench->flag_bench == 1)
		i = 2;
	else if (bench->flag_strat == 1)
		i = 2;
	else
		i = 1;
	return (i);
}
