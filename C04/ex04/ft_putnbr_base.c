/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iben-mez <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 11:30:07 by iben-mez          #+#    #+#             */
/*   Updated: 2025/08/26 17:35:12 by iben-mez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	check_base(char *base)
{
	int	i;
	int	j;
	int	base_len;

	base_len = 0;
	i = 0 ;
	while (base[base_len] != '\0')
		base_len++;
	while (i < base_len)
	{
		if (base[i] == '+' || base[i] == '-')
			return (0);
		j = i + 1;
		while (j < base_len)
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	if (base_len < 2)
		return (0);
	return (base_len);
}

int	ft_putnbr_base2(int *nbr, char *base)
{
	int	base_len;
	int	i;

	base_len = check_base(base);
	i = 0;
	if (!base_len)
		return (0);
	if (*nbr < 0)
	{
		write(1, "-", 1);
		*nbr = -(*nbr);
	}
	if (*nbr == 0)
	{
		write(1, &base[0], 1);
		return (1);
	}
	return (0);
}

void	ft_putnbr_base(int nbr, char *base)
{
	char	buf[50];
	int		base_len;
	int		i;

	i = 0;
	if (ft_putnbr_base2(&nbr, base))
		return ;
	base_len = check_base(base);
	while (nbr > 0)
	{
		buf[i] = base[nbr % base_len];
		nbr /= base_len;
		i++;
	}
	while (i > 0)
	{
		i--;
		write(1, &buf[i], 1);
	}
}
