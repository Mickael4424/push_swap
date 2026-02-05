/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lching <lching@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 09:41:35 by lching           #+#    #+#             */
/*   Updated: 2026/01/27 08:49:33 by lching          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_split(char **split)
{
	int	i;

	i = 0;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}

int	split_argv(int i, char **argv, t_list **stack_a)
{
	long	nb;
	int		j;
	char	**split;

	if (!argv[i])
		return (1);
	split = ft_split(argv[i], ' ');
	if (!split)
		return (0);
	j = 0;
	while (split[j])
	{
		nb = ft_atol(split[j]);
		if (nb < -2147483648 || nb > 2147483647)
		{
			write(2, "Error\n", 6);
			free_split (split);
			return (1);
		}
		stack_add_back(stack_a, (int) nb);
		j++;
	}
	free_split (split);
	return (0);
}

int	parsing_arguments(int argc, char **argv,
			t_list **stack_a, t_benchmark *bench)
{
	int		i;

	i = define_i(bench);
	while (i < argc)
	{
		if (!argv[i][0])
			return (0);
		if (!argv[i])
			return (0);
		if (split_argv(i, argv, stack_a) == 1)
			return (0);
		i++;
	}
	return (1);
}

void	ft_lstclear(t_list **stack)
{
	t_list	*current;
	t_list	*next;

	if (!stack || !*stack)
		return ;
	current = *stack;
	while (current->prev)
		current = current->prev;
	while (current)
	{
		next = current->next;
		free(current);
		current = next;
	}
	*stack = NULL;
}
