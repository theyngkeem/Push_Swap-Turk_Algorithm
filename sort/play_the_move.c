/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   play_the_move.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaarab <yaarab@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 03:55:02 by yaarab            #+#    #+#             */
/*   Updated: 2026/02/02 04:01:48 by yaarab           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	rotate_both(t_stack *a, t_stack *b, int *dir_a, int *dir_b)
{
	while (*dir_a > 0 && *dir_b > 0)
	{
		rr(a, b);
		(*dir_a)--;
		(*dir_b)--;
	}
	while (*dir_a < 0 && *dir_b < 0)
	{
		rrr(a, b);
		(*dir_a)++;
		(*dir_b)++;
	}
}

static void	rotate_a(t_stack *a, int dir_a)
{
	while (dir_a > 0)
	{
		ra(a);
		dir_a--;
	}
	while (dir_a < 0)
	{
		rra(a);
		dir_a++;
	}
}

static void	rotate_b(t_stack *b, int dir_b)
{
	while (dir_b > 0)
	{
		rb(b);
		dir_b--;
	}
	while (dir_b < 0)
	{
		rrb(b);
		dir_b++;
	}
}

void	play_the_move(t_stack *a, t_stack *b, int dir_a, int dir_b)
{
	rotate_both(a, b, &dir_a, &dir_b);
	rotate_a(a, dir_a);
	rotate_b(b, dir_b);
}
