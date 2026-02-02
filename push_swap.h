/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaarab <yaarab@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 22:09:14 by yaarab            #+#    #+#             */
/*   Updated: 2026/02/02 19:28:26 by yaarab           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int	*array;
	int	size;
	int	max;
}		t_stack;

typedef struct s_move
{
	int	*total;
	int	*dir_a;
	int	*dir_b;
	int	abs_a;
	int	abs_b;
}		t_move;

t_stack	*creat_stack(int max);
void	free_stack(t_stack *stack);
int		fill_stack(t_stack *a, char **av);
int		ft_atoi(const char *str, int *result);
char	**ft_split(char const *s, char c);
void	ft_putstr(char *s);
void	error_hand(t_stack *a, t_stack *b);
void	reverse_rotate_stack(t_stack *s);
void	rotate_stack(t_stack *s);
void	swap_stack(t_stack *s);
void	sa(t_stack *a);
void	sb(t_stack *b);
void	ss(t_stack *a, t_stack *b);
void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);
void	ra(t_stack *a);
void	rb(t_stack *b);
void	rr(t_stack *a, t_stack *b);
void	rra(t_stack *a);
void	rrb(t_stack *b);
void	rrr(t_stack *a, t_stack *b);
size_t	ft_strlen(const char *s);
void	*ft_memcpy(void *dest, const void *src, size_t n);
char	*ft_strdup(const char *s1);
void	*ft_calloc(size_t count, size_t size);
void	*ft_memset(void *b, int c, size_t len);
int		count_numbers(char **av);
void	free_split(char **arr);
int		is_stack_sorted(t_stack *a);
void	sort_small_stack(t_stack *a, t_stack *b);
void	play_the_move(t_stack *a, t_stack *b, int dir_a, int dir_b);
int		*find_target(t_stack *a, t_stack *b);
t_move	*find_cheapest(t_stack *a, t_stack *b, int *target, t_move *move);
int		ft_abs(int n);
void	sort_large_stack(t_stack *a, t_stack *b);
int		has_duplicates(t_stack *stack);
int		is_valid_int(char *str);
void	push_stack(t_stack *a, t_stack *b);

#endif
