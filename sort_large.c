/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_large.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfathy <mfathy@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 01:17:23 by mfathy            #+#    #+#             */
/*   Updated: 2026/02/14 01:34:44 by mfathy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	move_chunks_to_b(t_stack **a, t_stack **b, int chunk_size)
{
	int	i;

	i = 0;
	while (*a)
	{
		if ((*a)->index <= i)
		{
			pb(a, b);
			rb(b);
			i++;
		}
		else if ((*a)->index <= i + chunk_size)
		{
			pb(a, b);
			i++;
		}
		else
			ra(a);
	}
}

static void	rotate_max_to_top(t_stack **b, int max_pos, int size_b)
{
	if (max_pos <= size_b / 2)
	{
		while (max_pos--)
			rb(b);
	}
	else
	{
		while (max_pos++ < size_b)
			rrb(b);
	}
}

static void	collect_back_to_a(t_stack **a, t_stack **b)
{
	int	max_pos;
	int	size_b;

	while (*b)
	{
		size_b = stack_size(*b);
		max_pos = find_max_postion(*b);
		rotate_max_to_top(b, max_pos, size_b);
		pa(a, b);
	}
}

void	chunk_sort(t_stack **stack_a, t_stack **stack_b)
{
	int	chunk_size;
	int	size;

	size = stack_size(*stack_a);
	if (size <= 100)
		chunk_size = 15;
	else
		chunk_size = 30;
	move_chunks_to_b(stack_a, stack_b, chunk_size);
	collect_back_to_a(stack_a, stack_b);
}
