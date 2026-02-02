/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaarab <yaarab@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 05:24:08 by yaarab            #+#    #+#             */
/*   Updated: 2026/02/02 23:13:43 by yaarab           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static int	apply(t_stack *a, t_stack *b, char *line)
{
	int	i;

	i = 0;
	if (ft_strcmp(line, "sa\n") == 0)
		return (swap_stack(a), 1);
	if (ft_strcmp(line, "sb\n") == 0)
		return (swap_stack(b), 1);
	if (ft_strcmp(line, "ss\n") == 0)
		return (swap_stack(a), swap_stack(b), 1);
	if (ft_strcmp(line, "pa\n") == 0)
		return (push_stack(b, a), 1);
	if (ft_strcmp(line, "pb\n") == 0)
		return (push_stack(a, b), 1);
	if (ft_strcmp(line, "ra\n") == 0)
		return (rotate_stack(a), 1);
	if (ft_strcmp(line, "rb\n") == 0)
		return (rotate_stack(b), 1);
	if (ft_strcmp(line, "rr\n") == 0)
		return (rotate_stack(a), rotate_stack(b), 1);
	else if (ft_strcmp(line, "rra\n") == 0 || ft_strcmp(line, "rrb\n") == 0
		|| ft_strcmp(line, "rrr\n") == 0)
		return (apply_r(a, b, line));
	return (0);
}

static char	*helper_read(char *buffer, char *line, int *pos, int *size)
{
	int	i;

	i = 0;
	while (1)
	{
		if (*pos >= *size)
		{
			*size = read(0, buffer, 999);
			*pos = 0;
			if (*size <= 0)
				break ;
		}
		if (buffer[*pos] == '\n')
		{
			line[i++] = '\n';
			(*pos)++;
			break ;
		}
		line[i++] = buffer[(*pos)++];
		if (i >= 999)
			break ;
	}
	line[i] = '\0';
	return (line);
}

static char	*read_line(void)
{
	static char	buffer[1000];
	static int	pos;
	static int	size;
	char		*line;

	line = malloc(1000);
	if (!line)
		return (NULL);
	line = helper_read(buffer, line, &pos, &size);
	if (line[0] == '\0')
		return (free(line), NULL);
	return (line);
}

static int	read_apply(t_stack *a, t_stack *b)
{
	char	*line;
	int		i;

	line = read_line();
	while (line)
	{
		i = apply(a, b, line);
		free(line);
		if (!i)
			return (0);
		line = read_line();
	}
	return (1);
}

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;
	int		count;

	if (ac < 2)
		return (0);
	count = count_numbers(av);
	if (count <= 0)
		return (ft_putstr("Error\n"), 0);
	a = creat_stack(count);
	b = creat_stack(count);
	if (!a || !b)
		return (error_hand(a, b), 0);
	if (!fill_stack(a, av))
		return (error_hand(a, b), 0);
	if (!read_apply(a, b))
		return (error_hand(a, b), 0);
	if (is_stack_sorted(a) && b->size == 0)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	free_stack(a);
	free_stack(b);
	return (0);
}
