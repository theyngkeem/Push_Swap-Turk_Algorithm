/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaarab <yaarab@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 05:29:38 by yaarab            #+#    #+#             */
/*   Updated: 2026/02/02 23:08:28 by yaarab           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include "../push_swap.h"
# include <limits.h>
# include <stdlib.h>

int	ft_strcmp(const char *s1, const char *s2);
int	apply_r(t_stack *a, t_stack *b, char *line);

#endif