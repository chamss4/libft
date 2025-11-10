/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chamchic <chamchic@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 05:58:19 by chamchic          #+#    #+#             */
/*   Updated: 2025/11/08 15:40:30 by chamchic         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t	i;
	char	*j;

	j = (char *)s;
	i = 0;
	while (i < n)
	{
		j[i] = 0;
		i++;
	}
}
/*
int main(void)
{
	int i = 0;
	int str[10];
	ft_bzero(str, 40);
	char *o = (char *)str;
	while(i < 40)
	{
		if(*o == 0) 
			write(1, "0", 1);
		else 
			write(1, "f", 1);
		o++;
		i++;
	}
}
*/
