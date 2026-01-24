/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your_login <your_login@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/01 00:00:00 by your_login       #+#    #+#             */
/*   Updated: 2024/01/01 00:00:00 by your_login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	sort_three(t_node **a)
{
	t_node	*biggest;

	biggest = find_max(*a);
	if (*a == biggest)
		ra(a, true);
	else if ((*a)->next == biggest)
		rra(a, true);
	if ((*a)->value > (*a)->next->value)
		sa(a, true);
}

static void	move_min_to_b(t_node **a, t_node **b)
{
	t_node	*min;

	min = find_min(*a);
	set_index_and_median(*a);
	if (min->above_median)
	{
		while (*a != min)
			ra(a, true);
	}
	else
	{
		while (*a != min)
			rra(a, true);
	}
	pb(a, b, true);
}

void	sort_small(t_node **a, t_node **b)
{
	int	size;

	size = stack_size(*a);
	while (size > 3)
	{
		move_min_to_b(a, b);
		size--;
	}
	sort_three(a);
	while (*b)
		pa(a, b, true);
}