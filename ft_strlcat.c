/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chamchic <chamchic@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 05:47:57 by chamchic          #+#    #+#             */
/*   Updated: 2025/11/07 11:40:56 by chamchic         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	s;
	size_t	ld;
	size_t	u;

	s = 0;
	ld = ft_strlen(dst);
	u = ld;
	if (size <= ld)
		return (size + ft_strlen(src));
	i = size - ld - 1;
	while (src[s] && s < i)
	{
		dst[ld] = src[s];
		ld++;
		s++;
	}
	dst[ld] = '\0';
	return (u + ft_strlen(src));
}
//int main(void)
//{
//    char dst[20] = "Hello";
//    char src[] = " World";
//    size_t result;
//
//    result = ft_strlcat(dst, src, 20);
//    printf("Result: %zu\n", result);
//    printf("String: %s\n", dst);
//    return (0);
//}
