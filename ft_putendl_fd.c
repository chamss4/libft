/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chamchic <chamchic@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 18:50:58 by chamchic          #+#    #+#             */
/*   Updated: 2025/11/07 11:29:29 by chamchic         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	write (fd, s, ft_strlen((const char *)s));
	write (fd, "\n", 1);
}
//int main(void)
//{
//	int i = open("chamchic.txt", O_WRONLY | O_TRUNC, 0644);
//	ft_putendl_fd("chamchic is the best", i);
//}
