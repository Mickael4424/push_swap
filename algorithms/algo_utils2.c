/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_utils2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbouyer <mbouyer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 11:29:42 by mickael           #+#    #+#             */
/*   Updated: 2026/01/28 12:58:08 by mbouyer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	chunk_size(t_list **stack_a)
{
	int	chunk_size;
	int	len;

	chunk_size = 0;
	len = len_stack(*stack_a);
	while (chunk_size * chunk_size <= len && chunk_size <= 46340)
	{
		chunk_size++;
	}
	return (chunk_size - 1);
}

void	put_index_first_smart_a(t_list **stack_a,
		int index_stack, t_benchmark *bench)
{
	int	pos;
	int	len;
	int	move_up;
	int	move_down;

	pos = check_pos_index(stack_a, index_stack);
	if (pos == 1)
		return ;
	len = len_stack(*stack_a);
	move_up = pos;
	move_down = len - pos;
	if (move_up <= move_down)
	{
		while (pos-- > 1)
			ft_ra(stack_a, bench);
	}
	else
	{
		while (pos++ <= len)
			ft_rra(stack_a, bench);
	}
}

void	put_index_first_smart_b(t_list **stack_b,
		int index_stack, t_benchmark *bench)
{
	int	pos;
	int	len;
	int	move_up;
	int	move_down;

	pos = check_pos_index(stack_b, index_stack);
	if (pos == 1)
		return ;
	len = len_stack(*stack_b);
	move_up = pos;
	move_down = len - pos;
	if (move_up <= move_down)
	{
		while (pos-- > 1)
			ft_rb(stack_b, bench);
	}
	else
	{
		while (pos++ <= len)
			ft_rrb(stack_b, bench);
	}
}

int	find_lowest_index(t_list **stack_a, int nb)
{
	t_list	*temp;
	int		i;
	int		smallest_index;

	temp = *stack_a;
	while (temp->prev)
		temp = temp->prev;
	smallest_index = temp->index;
	i = 0;
	while (temp->next && i < nb)
	{
		if (temp->index < smallest_index)
			smallest_index = temp->index;
		i++;
		temp = temp->next;
	}
	if (temp->index < smallest_index)
		smallest_index = temp->index;
	return (smallest_index);
}

int	find_biggest_index(t_list **stack_b, int nb)
{
	t_list	*temp;
	int		i;
	int		biggest_index;

	temp = *stack_b;
	while (temp->prev)
		temp = temp->prev;
	biggest_index = temp->index;
	i = 0;
	while (temp->next && i < nb)
	{
		if (temp->index > biggest_index)
			biggest_index = temp->index;
		i++;
		temp = temp->next;
	}
	if (temp->index > biggest_index)
		biggest_index = temp->index;
	return (biggest_index);
}
