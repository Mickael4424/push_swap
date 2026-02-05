/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lching <lching@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 10:11:40 by lching           #+#    #+#             */
/*   Updated: 2026/01/28 15:23:05 by lching          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* complex algo : we are going to use the radix sorting */

static int	max_digit(t_list *stack_a)
{
	int		max_dig;
	int		max_val;
	t_list	*tmp;

	max_val = 0;
	max_dig = 0;
	tmp = stack_a;
	while (tmp->prev)
		tmp = tmp->prev;
	while (tmp->next)
	{
		if (tmp->index > max_val)
			max_val = tmp->index;
		tmp = tmp->next;
	}
	while (max_val > 9)
	{
		max_val = max_val / 10;
		max_dig += 1;
	}
	return (max_dig);
}

static int	stack_size(t_list **stack)
{
	int		i;
	t_list	*temp;

	i = 0;
	temp = (*stack);
	if (temp)
	{
		while (temp->prev)
			temp = temp->prev;
		while (temp->next)
		{
			temp = temp->next;
			i++;
		}
		return (i);
	}
	else
		return (i);
}

static void	sort_a(long modu, t_list **stack_a,
				t_list **stack_b, t_benchmark *bench)
{
	int	i;
	int	string_len;
	int	stack;

	stack = stack_size(stack_a);
	i = 0;
	while (i != 10)
	{
		string_len = 0;
		while (string_len <= stack && stack_a)
		{
			if ((*stack_a)->index % modu / (modu / 10) == i)
			{
				ft_pb(stack_a, stack_b, bench);
				stack--;
			}
			else
			{
				ft_ra(stack_a, bench);
				string_len++;
			}
		}
		i++;
	}
	return ;
}

static void	sort_b(long modu, t_list **stack_a,
				t_list **stack_b, t_benchmark *bench)
{
	int	i;
	int	string_len;
	int	stack;

	stack = stack_size(stack_b);
	i = 9;
	while (i != -1)
	{
		string_len = 0;
		while (string_len <= stack && stack_b)
		{
			if ((*stack_b)->index % modu / (modu / 10) == i)
			{
				ft_pa(stack_a, stack_b, bench);
				stack--;
			}
			else
			{
				ft_rb(stack_b, bench);
				string_len++;
			}
		}
		i--;
	}
	return ;
}

void	algo_complex(t_list **stack_a, t_list **stack_b, t_benchmark *bench)
{
	long	modu;
	int		max;

	modu = 10;
	max = max_digit((*stack_a));
	while ((*stack_a)->prev)
		(*stack_a) = (*stack_a)->prev;
	while (max >= 0)
	{
		if (max >= 0)
			sort_a(modu, stack_a, stack_b, bench);
		max--;
		modu = modu * 10;
		if (max >= 0)
			sort_b(modu, stack_a, stack_b, bench);
		max--;
		modu = modu * 10;
	}
	while (*stack_b)
		ft_pa(stack_a, stack_b, bench);
}
