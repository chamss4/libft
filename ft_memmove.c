/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chamchic <chamchic@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 09:25:58 by chamchic          #+#    #+#             */
/*   Updated: 2025/11/07 11:22:11 by chamchic         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*de;
	unsigned char	*sr;
	size_t			i;
	size_t			b;

	i = 0;
	b = n - 1;
	de = (unsigned char *)dest;
	sr = (unsigned char *)src;
	if (de > sr)
	{
		while (b != (size_t) - 1)
		{
			de[b] = sr[b];
			b--;
		}
		return ((void *)de);
	}
	while (i < n)
	{
		de[i] = sr[i];
		i++;
	}
	return (dest);
}
//int main(void)
//{
//    char buffer1[] = "acvfgterl";
//    char *g = ft_memmove(buffer1 + 2, buffer1, 8);
//    while(*g)
//	    write(1, g++, 1);
//    write(1, "\n", 1);
//    char *u = ft_memmove(buffer1 + 2, buffer1, 0);
//    while(*u)
//              write(1, u++, 1);
//
//    return (0);
//}
