/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   large_stack_utils.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaarab <yaarab@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 02:13:01 by yaarab            #+#    #+#             */
/*   Updated: 2026/02/02 05:30:19 by yaarab           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	decide_dir(t_move *move, int i)
{
	if ((move->dir_b[i] > 0 && move->dir_a[i] > 0) || (move->dir_b[i] < 0
			&& move->dir_a[i] < 0))
	{
		if (move->abs_a > move->abs_b)
			move->total[i] = move->abs_a;
		else
			move->total[i] = move->abs_b;
	}
	else
		move->total[i] = move->abs_a + move->abs_b;
}

t_move	*find_cheapest(t_stack *a, t_stack *b, int *target, t_move *move)
{
	int	i;

	i = 0;
	while (i < b->size)
	{
		if (i <= b->size / 2)
			move->dir_b[i] = i;
		else
			move->dir_b[i] = i - b->size;
		if (target[i] <= a->size / 2)
			move->dir_a[i] = target[i];
		else
			move->dir_a[i] = target[i] - a->size;
		move->abs_a = ft_abs(move->dir_a[i]);
		move->abs_b = ft_abs(move->dir_b[i]);
		decide_dir(move, i);
		i++;
	}
	return (move);
}

static int	find_min_i(t_stack *a)
{
	int	i;
	int	min;

	min = 0;
	i = 1;
	while (i < a->size)
	{
		if (a->array[i] < a->array[min])
			min = i;
		i++;
	}
	return (min);
}

static void	which_target(t_stack *a, t_stack *b, int *arr, int j)
{
	int	i;
	int	max;
	int	clos;

	max = INT_MAX;
	i = 0;
	clos = -1;
	while (i < a->size)
	{
		if (a->array[i] > b->array[j] && a->array[i] < max)
		{
			max = a->array[i];
			clos = i;
		}
		i++;
	}
	if (clos == -1)
		arr[j] = find_min_i(a);
	else
		arr[j] = clos;
}

int	*find_target(t_stack *a, t_stack *b)
{
	int	j;
	int	*arr;

	arr = malloc(sizeof(int) * b->size);
	j = 0;
	while (j < b->size)
	{
		which_target(a, b, arr, j);
		j++;
	}
	return (arr);
}
