/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 11:02:57 by hassnous          #+#    #+#             */
/*   Updated: 2025/10/23 11:15:41 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_strlen(char *str)
{
		int i;
		i = 0;

		while (str[i] != '\0')
				i++;

		return(i);

}

/*
int	main(void)
{
	char str[] = "hasne";
	int i = ft_strlen(str);

	printf("%d", i);

	return (0);

}*/
