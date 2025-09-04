/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iben-mez <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 15:48:28 by iben-mez          #+#    #+#             */
/*   Updated: 2025/08/14 23:10:01 by iben-mez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_start(char array[], int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		array[i] = i + '0';
		i++;
	}
	write(1, array, n);
}

void	ft_print(char array[], int n)
{
	write(1, ", ", 2);
	write(1, array, n);
}

void	ft_print_combn(int n)
{
	char	array[9];
	int		i;
	int		j;

	ft_start(array, n);
	i = n - 1;
	while (!(array[0] == '9' - n + 1))
	{
		if (array[i] == '9' - (n - 1 - i))
		{
			i--;
			array[i]++;
			j = i + 1;
			while (j < n)
			{
				array[j] = array[j - 1] + 1;
				j++;
			}
			ft_print(array, n);
			continue ;
		}
		i = n - 1;
		array[i]++;
		ft_print(array, n);
	}
}
