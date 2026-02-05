/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate2.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mickael <mickael@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 14:04:08 by mickael           #+#    #+#             */
/*   Updated: 2026/01/25 14:04:46 by mickael          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rra_rrr(t_list **stack_a)
{
	t_list	*first;
	t_list	*prelast;
	t_list	*last;
	t_list	*temp;

	if (!stack_a || !*stack_a || (*stack_a)->next == NULL)
		return ;
	if ((*stack_a)->next->next == NULL)
		return (ft_sa_ss(stack_a));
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
}

void	ft_rrb_rrr(t_list **stack_b)
{
	t_list	*first;
	t_list	*prelast;
	t_list	*last;
	t_list	*temp;

	if (!stack_b || !*stack_b || (*stack_b)->next == NULL)
		return ;
	if ((*stack_b)->next->next == NULL)
		return (ft_sb_ss(stack_b));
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
}

void	ft_rrr(t_list **stack_a, t_list **stack_b, t_benchmark *bench)
{
	if (*stack_a && stack_a && (*stack_a)->next)
		ft_rra_rrr(stack_a);
	if (*stack_b && stack_b && (*stack_b)->next)
		ft_rrb_rrr(stack_b);
	write(1, "rrr\n", 4);
	bench->rrr += 1;
}
