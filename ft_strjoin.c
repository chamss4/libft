/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chamchic <chamchic@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 06:00:25 by chamchic          #+#    #+#             */
/*   Updated: 2025/11/08 17:41:25 by chamchic         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static	int	ft_sttrlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

static	char	*ft_strcat(char *r, const char *strs)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (r[i])
		i++;
	while (strs[j])
	{
		r[i] = strs[j];
		i++;
		j++;
	}
	r[i] = '\0';
	return (r);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		i;
	int		count;
	char	*r;

	count = ft_sttrlen(s1) + ft_sttrlen(s2);
	i = 0;
	r = malloc(count + 1);
	if (r == NULL)
		return (NULL);
	while (s1[i])
	{
		r[i] = s1[i];
		i++;
	}
	r[i] = '\0';
	ft_strcat(r, s2);
	return (r);
}
//int main(void)
//{
//    char *y = ft_strjoin("chemse", "din");
//    
//    while(*y)
//	    write(1, y++, 1);
//}
