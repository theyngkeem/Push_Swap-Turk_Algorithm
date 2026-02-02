/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations3.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaarab <yaarab@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/30 02:06:15 by yaarab            #+#    #+#             */
/*   Updated: 2026/02/02 19:24:35 by yaarab           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	swap_stack(t_stack *s)
{
	int	tmp;

	if (!s || s->size < 2)
		return ;
	tmp = s->array[0];
	s->array[0] = s->array[1];
	s->array[1] = tmp;
}

void	rotate_stack(t_stack *s)
{
	int	i;
	int	tmp;

	if (!s || s->size < 2)
		return ;
	tmp = s->array[0];
	i = 0;
	while (i < s->size - 1)
	{
		s->array[i] = s->array[i + 1];
		i++;
	}
	s->array[s->size - 1] = tmp;
}

void	push_stack(t_stack *a, t_stack *b)
{
	int	i;

	if (!a || !b || a->size == 0)
		return ;
	i = b->size;
	while (i > 0)
	{
		b->array[i] = b->array[i - 1];
		i--;
	}
	b->array[0] = a->array[0];
	b->size++;
	i = 0;
	while (i < a->size - 1)
	{
		a->array[i] = a->array[i + 1];
		i++;
	}
	a->size--;
}

void	pa(t_stack *a, t_stack *b)
{
	push_stack(b, a);
	write(1, "pa\n", 3);
}

void	pb(t_stack *a, t_stack *b)
{
	push_stack(a, b);
	write(1, "pb\n", 3);
}
