/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lsantand <lsantand@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/02 16:53:00 by lsantand          #+#    #+#             */
/*   Updated: 2025/04/07 18:56:16 by lsantand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	rq;

	if (nb <= 0)
		return (0);
	rq = 1;
	while (rq * rq <= nb)
	{
		if (rq * rq == nb)
			return (rq);
		rq++;
	}
	return (0);
}

/*
#include <stdio.h>

int	main(void)
{
	int	nb;

	nb = 81;
	printf("%d", ft_sqrt(nb));
}*/
