/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lsantand <lsantand@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/02 16:51:37 by lsantand          #+#    #+#             */
/*   Updated: 2025/04/07 19:42:36 by lsantand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
/*
void	ft_putchar(char c)
{
	write (1, &c, 1);
}*/
void	ft_putchar(char c);

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (*str)
	{
		ft_putchar(*str++);
	}
}

int	main(int ac, char **av)
{
	if (ac > 1)
	{
		av++;
		while (*av)
		{
			ft_putstr(*av);
			ft_putchar('\n');
			av++;
		}
	}
	return (0);
}
