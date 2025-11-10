/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chamchic <chamchic@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 01:38:38 by chamchic          #+#    #+#             */
/*   Updated: 2025/11/08 17:38:33 by chamchic         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static unsigned int	ft_sttrlen(char *u)
{
	unsigned int	i;

	i = 0;
	while (u[i])
		i++;
	return (i);
}

static char	*ft_empty(void)
{
	char	*s;

	s = malloc(1);
	if (!s)
		return (NULL);
	s[0] = '\0';
	return (s);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char			*ss;
	size_t			i;
	size_t			slen;

	if (!s)
		return (NULL);
	slen = ft_sttrlen((char *)s);
	if (start >= slen)
		return (ft_empty());
	if (len > slen - start)
		len = slen - start;
	ss = malloc(len + 1);
	if (!ss)
		return (NULL);
	i = 0;
	while (i < len && s[start + i])
	{
		ss[i] = s[start + i];
		i++;
	}
	ss[i] = '\0';
	return (ss);
}
//int main(void)
//{
//	char *u = ft_substr("chamss din amchich", 8, 3);
//	while(*u)
//		write(1, u++, 1);
//}
