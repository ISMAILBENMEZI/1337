/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amelhach <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 11:02:59 by amelhach          #+#    #+#             */
/*   Updated: 2025/09/03 18:28:14 by amelhach         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"
#include <stdlib.h>
#include <stdio.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strdup(char *src)
{
	int		i;
	int		len;
	char	*dest;

	i = 0;
	len = ft_strlen(src);
	dest = malloc(sizeof(char) * (len + 1));
	if (!dest)
		return (NULL);
	while (i < len)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (NULL);
}

struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	int			i;
	t_stock_str	*tab;

	tab = malloc(sizeof(t_stock_str) * (ac + 1));
	if (!tab)
		return (NULL);
	i = 0;
	while (++i < ac)
	{
		tab[i].size = ft_strlen(av[i]);
		tab[i].str = av[i];
		tab[i].copy = ft_strdup(av[i]);
		printf("%d")
		printf("%p", tab[i].copy);
		printf("%p\n", &tab[i]);
	/*	if (!tab[i].copy)
		{
			while (i > 0)
			{
				i--;
				free(tab[i].copy);
			}*/
		//	free(tab);
		//	return (NULL);
	//	printf("%p", &tab[i]);
		
	}
	printf("\n%p\n\n", &tab[i]);

	free(tab);
	
	printf("\n%p\n\n", &tab[i]);

	return (tab);
}
int main (int argc, char **argv)
{
	ft_strs_to_tab(argc, argv);
}
