/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaarab <yaarab@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 05:33:53 by yaarab            #+#    #+#             */
/*   Updated: 2026/02/02 23:14:08 by yaarab           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	while (s1[i] && s2[i] && (s1[i] == s2[i]))
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

int	apply_r(t_stack *a, t_stack *b, char *line)
{
	if (ft_strcmp(line, "rra\n") == 0)
		return (reverse_rotate_stack(a), 1);
	if (ft_strcmp(line, "rrb\n") == 0)
		return (reverse_rotate_stack(b), 1);
	if (ft_strcmp(line, "rrr\n") == 0)
		return (reverse_rotate_stack(a), reverse_rotate_stack(b), 1);
	return (0);
}
