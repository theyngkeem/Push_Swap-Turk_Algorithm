/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaarab <yaarab@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 23:01:24 by yaarab            #+#    #+#             */
/*   Updated: 2026/02/02 23:36:14 by yaarab           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
	if (!is_stack_sorted(a))
		sort_large_stack(a, b);
	free_stack(a);
	free_stack(b);
	return (0);
}
