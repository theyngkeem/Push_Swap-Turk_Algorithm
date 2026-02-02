/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils3.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaarab <yaarab@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 00:39:04 by yaarab            #+#    #+#             */
/*   Updated: 2026/02/02 23:19:41 by yaarab           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	count_numbers(char **av)
{
	int		i;
	int		j;
	char	**split;
	int		count;

	count = 0;
	i = 1;
	while (av[i])
	{
		split = ft_split(av[i], ' ');
		if (!split || !split[0])
			return (free_split(split), -1);
		j = 0;
		while (split[j])
		{
			count++;
			j++;
		}
		free_split(split);
		i++;
	}
	return (count);
}

int	is_stack_sorted(t_stack *a)
{
	int	i;

	i = 0;
	if (a->size <= 1)
		return (1);
	while (i < a->size - 1)
	{
		if (a->array[i] > a->array[i + 1])
			return (0);
		i++;
	}
	return (1);
}

int	ft_abs(int n)
{
	if (n < 0)
		return (-n);
	return (n);
}

void	error_hand(t_stack *a, t_stack *b)
{
	ft_putstr("Error\n");
	free_stack(a);
	free_stack(b);
	return ;
}
