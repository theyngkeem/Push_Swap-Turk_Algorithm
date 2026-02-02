/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaarab <yaarab@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 22:58:57 by yaarab            #+#    #+#             */
/*   Updated: 2026/02/01 20:51:45 by yaarab           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_putstr(char *s)
{
	int	i;

	if (!s)
		return ;
	i = 0;
	while (s[i])
	{
		write(2, &s[i], 1);
		i++;
	}
}

static char	*skisp(const char *p)
{
	int	i;

	i = 0;
	while (p[i] == 32 || (p[i] >= 9 && p[i] <= 13))
		i++;
	return ((char *)&p[i]);
}

int	ft_atoi(const char *str, int *result)
{
	int		i;
	long	j;
	int		s;

	i = 0;
	j = 0;
	s = 1;
	str = skisp(str);
	if (str[i] == '-')
		s *= -1;
	if (str[i] == '-' || str[i] == '+')
		i++;
	while (str[i] >= 48 && str[i] <= 57)
	{
		j = j * 10 + (str[i] - 48);
		i++;
	}
	j *= s;
	if (j > INT_MAX || j < INT_MIN)
		return (0);
	*result = (int)j;
	return (1);
}

void	free_split(char **arr)
{
	int	i;

	i = 0;
	if (!arr)
		return ;
	while (arr[i])
		free(arr[i++]);
	free(arr);
}

t_stack	*creat_stack(int max)
{
	t_stack	*stack;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (NULL);
	stack->array = malloc(sizeof(int) * max);
	if (!stack->array)
	{
		free_stack(stack);
		return (NULL);
	}
	stack->size = 0;
	stack->max = max;
	return (stack);
}
