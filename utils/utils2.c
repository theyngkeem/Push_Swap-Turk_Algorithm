/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaarab <yaarab@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 22:21:34 by yaarab            #+#    #+#             */
/*   Updated: 2026/02/02 04:02:16 by yaarab           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	has_duplicates(t_stack *stack)
{
	int	i;
	int	j;

	i = 0;
	while (i < stack->size)
	{
		j = i + 1;
		while (j < stack->size)
		{
			if (stack->array[i] == stack->array[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	is_valid_int(char *str)
{
	int	i;

	if (!str || !str[0])
		return (0);
	i = 0;
	if (str[i] == '+' || str[i] == '-')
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

static int	fill_helper(char **s, t_stack *a, int *k)
{
	int	j;
	int	v;

	j = 0;
	while (s[j])
	{
		if (!is_valid_int(s[j]) || !ft_atoi(s[j], &v))
			return (free_split(s), 0);
		a->array[(*k)++] = v;
		j++;
	}
	return (1);
}

int	fill_stack(t_stack *a, char **av)
{
	int		i;
	int		k;
	char	**s;

	i = 1;
	k = 0;
	while (av[i])
	{
		s = ft_split(av[i++], ' ');
		if (!s || !s[0])
			return (ft_putstr("Error\n"), 0);
		if (!fill_helper(s, a, &k))
			return (0);
		free_split(s);
	}
	a->size = k;
	if (has_duplicates(a))
		return (0);
	return (1);
}

void	free_stack(t_stack *stack)
{
	if (!stack)
		return ;
	if (stack->array)
		free(stack->array);
	free(stack);
}
