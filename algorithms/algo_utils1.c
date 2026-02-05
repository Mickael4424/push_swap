/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_utils1.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbouyer <mbouyer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 11:36:40 by mickael           #+#    #+#             */
/*   Updated: 2026/01/28 15:22:14 by mbouyer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* we are updating the index further to the value of the content 
smaller to bigger*/

void	update_index(t_list *stack_a)
{
	t_list	*temp_1;
	t_list	*temp_2;
	int		count;

	temp_1 = stack_a;
	while (temp_1)
	{
		count = 0;
		temp_2 = stack_a;
		while (temp_2)
		{
			if (temp_1->content > temp_2->content)
				count++;
			temp_2 = temp_2->next;
		}
		temp_1->index = count;
		temp_1 = temp_1->next;
	}
}

/* we are checking the size of the stack */

int	len_stack(t_list *stack_a)
{
	int	i;

	i = 0;
	if (!stack_a || stack_a == NULL)
		return (0);
	while (stack_a)
	{
		i++;
		stack_a = stack_a->next;
	}
	return (i);
}

/* we are checking the position of the index in the stack
further to the index requested*/

int	check_pos_index(t_list **stack_a, int ind)
{
	t_list	*temp;
	int		position;

	position = 0;
	temp = *stack_a;
	while (temp->prev)
		temp = temp->prev;
	while (temp->next)
	{
		if (temp->index == ind)
		{
			position++;
			return (position);
		}
		position++;
		temp = temp->next;
	}
	if (temp->index == ind)
	{
		position++;
		return (position);
	}
	return (0);
}

void	algo_3(t_list **stack_a, t_benchmark *bench)
{
	int	a;
	int	b;
	int	c;

	a = (*stack_a)->content;
	b = (*stack_a)->next->content;
	c = (*stack_a)->next->next->content;
	if (a < b && a > c && b > c)
		ft_rra(stack_a, bench);
	else if (a > b && a < c && b < c)
		ft_sa(stack_a, bench);
	else if (a > b && a > c && b < c)
		ft_ra(stack_a, bench);
	else if (a < c && b > c && a < b)
	{
		ft_sa(stack_a, bench);
		ft_ra(stack_a, bench);
	}
	else if (a > b && b > c)
	{
		ft_sa(stack_a, bench);
		ft_rra(stack_a, bench);
	}
}

void	algo_5(t_list **stack_a, t_list **stack_b, t_benchmark *bench)
{
	put_index_first_smart_a(stack_a, 0, bench);
	ft_pb(stack_a, stack_b, bench);
	put_index_first_smart_a(stack_a, 1, bench);
	ft_pb(stack_a, stack_b, bench);
	algo_3(stack_a, bench);
	ft_pa(stack_a, stack_b, bench);
	ft_pa(stack_a, stack_b, bench);
}
