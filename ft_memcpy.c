/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chamchic <chamchic@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 06:51:23 by chamchic          #+#    #+#             */
/*   Updated: 2025/11/08 15:38:48 by chamchic         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t	i;
	char	*d;
	char	*s;
	void	*o;

	i = 0;
	d = (char *)dest;
	s = (char *)src;
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	o = (void *)d;
	return (o);
}
/*
int main(void)
{
	int i = 0;
	char src[6] = "Hello";
	int dest[2];
	char *p;
	ft_memcpy(dest, src, 6);
	p = (char *)dest;
	while(i < 6)
	{
		write(1, p++, 1);
		i++;
	}
	write(1, "\n", 1);
	printf("%d", dest[0]);
}*/
