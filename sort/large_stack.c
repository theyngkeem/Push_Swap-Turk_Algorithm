/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   large_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaarab <yaarab@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 23:38:04 by yaarab            #+#    #+#             */
/*   Updated: 2026/02/02 04:06:12 by yaarab           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	final_step(t_stack *a)
{
	int	min;
	int	i;

	i = 0;
	min = 0;
	while (i < a->size)
	{
		if (a->array[i] < a->array[min])
			min = i;
		i++;
	}
	if (min <= a->size / 2)
	{
		while (min--)
			ra(a);
	}
	else
	{
		min = a->size - min;
		while (min--)
			rra(a);
	}
}

static int	find_min(t_move *move, int size)
{
	int	i;
	int	min;
	int	min_cost;

	i = 0;
	min = 0;
	min_cost = move->total[0];
	while (i < size)
	{
		if (move->total[i] < min_cost)
		{
			min_cost = move->total[i];
			min = i;
		}
		i++;
	}
	return (min);
}

static void	which_move(t_stack *a, t_stack *b, int *target)
{
	t_move	*move;
	int		c;

	move = malloc(sizeof(t_move));
	move->total = malloc(sizeof(int) * b->size);
	move->dir_a = malloc(sizeof(int) * b->size);
	move->dir_b = malloc(sizeof(int) * b->size);
	move = find_cheapest(a, b, target, move);
	c = find_min(move, b->size);
	play_the_move(a, b, move->dir_a[c], move->dir_b[c]);
	pa(a, b);
	free(move->total);
	free(move->dir_a);
	free(move->dir_b);
	free(move);
}

void	sort_large_stack(t_stack *a, t_stack *b)
{
	int	i;
	int	*target;

	i = 0;
	while (a->size > 3)
		pb(a, b);
	sort_small_stack(a, b);
	while (b->size > 0)
	{
		target = find_target(a, b);
		which_move(a, b, target);
		free(target);
	}
	final_step(a);
}
