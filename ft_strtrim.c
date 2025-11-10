/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chamchic <chamchic@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 08:02:37 by chamchic          #+#    #+#             */
/*   Updated: 2025/11/08 15:52:08 by chamchic         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static	ssize_t	ft_sttrlen(const char *u)
{
	ssize_t	i;

	i = 0;
	while (u[i])
		i++;
	return (i);
}

static	char	*ftt_substr(char const *s, ssize_t start, ssize_t len)
{
	char	*ss;
	ssize_t	i;
	ssize_t	s_len;

	ss = NULL;
	i = 0;
	s_len = ft_sttrlen((char *)s);
	if (start >= s_len || len < 0)
	{
		ss = malloc(1);
		if (!ss)
			return (NULL);
		ss[0] = '\0';
		return (ss);
	}
	if (s_len < start + len)
		len = s_len - start;
	ss = malloc(len + 1);
	if (!ss)
		return (NULL);
	while (i < len)
		ss[i++] = s[start++];
	ss[i] = '\0';
	return (ss);
}

static	ssize_t	ft_last(const char *s, const char *h)
{
	ssize_t	i;
	ssize_t	j;
	int		found;

	i = ft_sttrlen(s) - 1;
	while (i >= 0)
	{
		j = 0;
		found = 0;
		while (h[j])
		{
			if (s[i] == h[j])
			{
				found = 1;
				break ;
			}
			j++;
		}
		if (!found)
			break ;
		i--;
	}
	return (i + 1);
}

static	ssize_t	ft_first(const char *s, const char *h)
{
	ssize_t	i;
	ssize_t	j;

	i = 0;
	while (s[i])
	{
		j = 0;
		while (h[j] && s[i] != h[j])
			j++;
		if (h[j] != '\0')
			i++;
		else
			return (i);
	}
	return (i);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	ssize_t	i;
	ssize_t	j;
	char	*r;

	r = NULL;
	i = ft_first(s1, set);
	j = ft_last(s1, set);
	if (i >= j)
		return (ftt_substr(s1, 0, 0));
	r = ftt_substr(s1, i, j - i);
	return (r);
}
//int main(void)
//{
//	int i = 0;
//	char *u = ft_strtrim("abcdef", "");
//	while (u[i])
//	{
//		write(1, &u[i], 1);
//		i++;
//	}
//	free(u);
//}
