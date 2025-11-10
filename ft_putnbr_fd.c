/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chamchic <chamchic@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 18:58:00 by chamchic          #+#    #+#             */
/*   Updated: 2025/11/08 17:43:52 by chamchic         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static	void	ktbha(char *tab, int f, int fd)
{
	if (f == -1)
	{
		write(fd, "0", 1);
		return ;
	}
	while (f >= 0)
	{
		write(fd, &tab[f], 1);
		f--;
	}
}

static	int	ft_sttrlen(int h)
{
	int	count;

	count = 0;
	while (h != 0)
	{
		h = h / 10;
		count++;
	}
	count--;
	return (count);
}

static	void	ft_check(long *y, long *u, int fd)
{
	if (*y < 0)
	{
		*y = -*y;
		*u = -*u;
		write(fd, "-", 1);
	}
}

void	ft_putnbr_fd(int n, int fd)
{
	int		b;
	int		q;
	long	x;
	long	a;
	char	tab[11];

	b = 0;
	x = n;
	a = n;
	ft_check(&x, &a, fd);
	q = ft_sttrlen(x);
	while (x != 0)
	{
		x = x % 10;
		tab[b] = x + '0';
		x = a;
		x = x / 10;
		b++;
		a = a / 10;
	}
	ktbha(tab, q, fd);
}
//int main(void)
//{
//	int i = open("chamchic.txt", O_WRONLY | O_TRUNC, 0644);
//	ft_putnbr_fd(-67848744, i);
//}
