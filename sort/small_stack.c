/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaarab <yaarab@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 01:34:40 by yaarab            #+#    #+#             */
/*   Updated: 2026/02/02 04:15:12 by yaarab           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	second_half(t_stack *a, int min)
{
	int	i;

	i = 0;
	while (i < a->size - min)
	{
		rra(a);
		i++;
	}
}

static void	sort_five(t_stack *a, t_stack *b)
{
	int	i;
	int	min;

	i = 1;
	min = 0;
	while (i < a->size)
	{
		if (a->array[i] < a->array[min])
			min = i;
		i++;
	}
	if (min <= a->size / 2)
	{
		i = 0;
		while (i < min)
		{
			ra(a);
			i++;
		}
	}
	else
		second_half(a, min);
	pb(a, b);
}

void	sort_small_stack(t_stack *a, t_stack *b)
{
	if (is_stack_sorted(a))
		return ;
	if (a->size <= 2)
	{
		sa(a);
		return ;
	}
	else if (a->size == 3)
	{
		while (!is_stack_sorted(a))
		{
			if (a->array[0] > a->array[1] && a->array[0] > a->array[2])
				ra(a);
			else if (a->array[1] > a->array[0] && a->array[1] > a->array[2])
				rra(a);
			if (a->array[0] > a->array[1])
				sa(a);
		}
		return ;
	}
	if (a->size > 3)
		sort_five(a, b);
	sort_small_stack(a, b);
	while (b->size > 0)
		pa(a, b);
}
