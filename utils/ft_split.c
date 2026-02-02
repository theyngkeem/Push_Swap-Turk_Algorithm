/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaarab <yaarab@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/30 02:45:43 by yaarab            #+#    #+#             */
/*   Updated: 2026/01/30 02:48:26 by yaarab           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	unsigned int	l;
	char			*ptr;

	if (!s)
		return (NULL);
	l = ft_strlen(s);
	if (start >= l)
		return (ft_strdup(""));
	if (len > l - start)
		len = l - start;
	ptr = ft_calloc(len + 1, sizeof(char));
	if (!ptr)
		return (NULL);
	ft_memcpy(ptr, &s[start], len);
	return (ptr);
}

static int	countwords(char	const *str, char sep)
{
	int	flag;
	int	c;

	c = 0;
	flag = 0;
	while (*str)
	{
		if (*str != sep && !flag)
		{
			flag = 1;
			c++;
		}
		else if (*str == sep)
			flag = 0;
		str++;
	}
	return (c);
}

static void	ft_fr(char **arr, int i)
{
	while (i--)
		free(arr[i]);
	free(arr);
}

static char	*ft_nextword(char *s, char sep, int *len)
{
	int	i;

	i = 0;
	while (s[i] && s[i] == sep)
		i++;
	*len = 0;
	while (s[i + *len] && s[i + *len] != sep)
		(*len)++;
	return (s + i);
}

char	**ft_split(char const *s, char c)
{
	int		nwords;
	char	**arr;
	int		i;
	int		l;

	if (!s)
		return (NULL);
	i = 0;
	nwords = countwords(s, c);
	arr = (char **)malloc(sizeof(char *) * (nwords + 1));
	if (!arr)
		return (NULL);
	while (i < nwords)
	{
		s = ft_nextword((char *)s, c, &l);
		arr[i] = ft_substr(s, 0, l);
		if (!arr[i])
			return (ft_fr(arr, i), NULL);
		s += l;
		i++;
	}
	arr[nwords] = NULL;
	return (arr);
}
