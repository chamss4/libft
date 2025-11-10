/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chamchic <chamchic@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 05:16:08 by chamchic          #+#    #+#             */
/*   Updated: 2025/11/07 09:48:01 by chamchic         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t			t;
	size_t			i;
	unsigned char	*ptr;

	t = nmemb * size;
	if (nmemb != 0 && t / nmemb != size)
		return (NULL);
	ptr = (unsigned char *)malloc(t);
	if (!ptr)
		return (NULL);
	i = 0;
	while (i < t)
	{
		ptr[i] = 0;
		i++;
	}
	return ((void *)ptr);
}
