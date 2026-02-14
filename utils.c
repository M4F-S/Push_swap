/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfathy <mfathy@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 21:56:42 by mfathy            #+#    #+#             */
/*   Updated: 2026/02/14 01:26:42 by mfathy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_size(t_stack *stack)
{
	int	count;

	count = 0;
	while (stack)
	{
		count++;
		stack = stack->next;
	}
	return (count);
}

int	is_sorted(t_stack *stack)
{
	while (stack && stack->next)
	{
		if (stack->value > stack->next->value)
			return (0);
		stack = stack->next;
	}
	return (1);
}

void	index_stack(t_stack *stack)
{
	t_stack	*ptr;
	t_stack	*lowest;
	int		value;
	int		current_index;

	current_index = 0;
	while (current_index < stack_size(stack))
	{
		ptr = stack;
		value = INT_MAX;
		lowest = NULL;
		while (ptr)
		{
			if (ptr->index == -1 && ptr->value < value)
			{
				value = ptr->value;
				lowest = ptr;
			}
			ptr = ptr->next;
		}
		if (lowest)
			lowest->index = current_index;
		current_index++;
	}
}

int	find_max_postion(t_stack *stack)
{
	int	max;
	int	max_pos;
	int	i;

	max = INT_MIN;
	max_pos = 0;
	i = 0;
	if (!stack)
		return (0);
	while (stack)
	{
		if (stack->index > max)
		{
			max = stack->index;
			max_pos = i;
		}
		stack = stack->next;
		i++;
	}
	return (max_pos);
}

void	sort_stack(t_stack **stack_a, t_stack **stack_b)
{
	int	size;

	size = stack_size(*stack_a);
	if (size == 2)
		sa(stack_a);
	else if (size == 3)
		sort_three(stack_a);
	else if (size <= 5)
		sort_five(stack_a, stack_b);
	else
		chunk_sort(stack_a, stack_b);
}
