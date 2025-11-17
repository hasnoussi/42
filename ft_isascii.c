/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 10:32:54 by hassnous          #+#    #+#             */
/*   Updated: 2025/10/23 10:49:51 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_isascii(int	c)
{
	if (c >= 0 && c <= 127)
			return (1);
	
	else
			return (0);
}
/*
int	main(void)
{
	printf("%d\n", ft_isascii(230));
	printf("%d\n", ft_isascii('g'));
	printf("%d\n", ft_isascii(' '));

	return (0);
}*/
