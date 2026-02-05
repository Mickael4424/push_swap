/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate1.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbouyer <mbouyer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 11:27:37 by mickael           #+#    #+#             */
/*   Updated: 2026/01/26 09:26:26 by mbouyer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_ft_rra(t_list **stack_a, t_benchmark *bench)
{
	int	i;

	i = 0;
	if (!stack_a || !*stack_a || (*stack_a)->next == NULL)
	{
		i = 1;
		return (i);
	}
	if ((*stack_a)->next->next == NULL)
	{
		(ft_sa(stack_a, bench));
		i = 1;
		return (i);
	}
	return (i);
}

void	ft_rra(t_list **stack_a, t_benchmark *bench)
{
	t_list	*first;
	t_list	*prelast;
	t_list	*last;
	t_list	*temp;

	if (check_ft_rra(stack_a, bench) == 1)
		return ;
	first = *stack_a;
	temp = *stack_a;
	prelast = NULL;
	while (temp->next != NULL)
	{
		prelast = temp;
		temp = temp->next;
	}
	last = temp;
	if (!prelast)
		return ;
	prelast->next = NULL;
	last->prev = NULL;
	last->next = first;
	first->prev = last;
	*stack_a = last;
	write(1, "rra\n", 4);
	bench->rra += 1;
}

int	check_ft_rrb(t_list **stack_b, t_benchmark *bench)
{
	int	i;

	i = 0;
	if (!stack_b || !*stack_b || (*stack_b)->next == NULL)
	{
		i = 1;
		return (i);
	}
	if ((*stack_b)->next->next == NULL)
	{
		ft_sb(stack_b, bench);
		i = 1;
		return (i);
	}
	return (i);
}

void	ft_rrb(t_list **stack_b, t_benchmark *bench)
{
	t_list	*first;
	t_list	*prelast;
	t_list	*last;
	t_list	*temp;

	if (check_ft_rrb(stack_b, bench) == 1)
		return ;
	first = *stack_b;
	temp = *stack_b;
	prelast = NULL;
	while (temp->next != NULL)
	{
		prelast = temp;
		temp = temp->next;
	}
	last = temp;
	if (!prelast)
		return ;
	prelast->next = NULL;
	last->prev = NULL;
	last->next = first;
	first->prev = last;
	*stack_b = last;
	write(1, "rrb\n", 4);
	bench->rrb += 1;
}
