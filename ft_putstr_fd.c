/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chamchic <chamchic@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 18:39:26 by chamchic          #+#    #+#             */
/*   Updated: 2025/11/07 11:30:48 by chamchic         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	write (fd, s, ft_strlen((const char *)s));
}
//int main(void)
//{
//	int i = open("chamchic.txt", O_WRONLY | O_TRUNC, 0644);
//	ft_putstr_fd("chamchic is the best", i);
//}
