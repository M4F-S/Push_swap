/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfathy <mfathy@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 21:34:30 by mfathy            #+#    #+#             */
/*   Updated: 2026/02/14 01:16:50 by mfathy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_valid_number(const char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

int	has_duplicates(t_stack *stack)
{
	t_stack	*temp1;
	t_stack	*temp2;

	temp1 = stack;
	while (temp1)
	{
		temp2 = temp1->next;
		while (temp2)
		{
			if (temp1->value == temp2->value)
				return (1);
			temp2 = temp2->next;
		}
		temp1 = temp1->next;
	}
	return (0);
}

t_stack	*new_stack_node(int value)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		error_exit();
	node->value = value;
	node->index = -1;
	node->next = NULL;
	return (node);
}

void	stack_add_bottom(t_stack **stack, t_stack *new)
{
	t_stack	*temp;

	if (!*stack)
	{
		*stack = new;
		return ;
	}
	temp = *stack;
	while (temp->next)
		temp = temp->next;
	temp->next = new;
}

t_stack	*parse_arguments(int argc, char **argv)
{
	t_stack	*stack_a;
	long	num;
	int		i;

	stack_a = NULL;
	i = 1;
	while (i < argc)
	{
		if (!is_valid_number(argv[i]))
			error_exit();
		num = ft_atoi(argv[i]);
		if (num > INT_MAX || num < INT_MIN)
			error_exit();
		stack_add_bottom(&stack_a, new_stack_node((int)num));
		i++;
	}
	if (has_duplicates(stack_a))
	{
		free_stack(&stack_a);
		error_exit();
	}
	return (stack_a);
}
