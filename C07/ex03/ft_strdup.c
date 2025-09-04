/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iben-mez <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 15:37:35 by iben-mez          #+#    #+#             */
/*   Updated: 2025/09/03 16:55:06 by iben-mez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	len;

	len = 0;
	while (str[len])
		len++;
	return (len);
}

void	ft_copy_word(char *word, char *result, int *pos)
{
	int	j;

	j = 0;
	while (word[j])
	{
		result[*pos] = word[j];
		(*pos)++;
		j++;
	}
}

void	ft_sep(char *sep, char *result, int *pos)
{
	int	k;

	k = 0;
	while (sep[k])
	{
		result[*pos] = sep[k];
		(*pos)++;
		k++;
	}
}

void	ft_copy(char **strs, int size, char *sep, char *result)
{
	int	i;
	int	pos;

	i = 0;
	pos = 0;
	while (i < size)
	{
		ft_copy_word(strs[i], result, &pos);
		if (i < size - 1)
		{
			ft_sep(sep, result, &pos);
		}
		i++;
	}
	result[pos] = '\0';
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*result;
	int		total;
	int		len;

	total = 0;
	len = 0;
	while (len < size)
	{
		total += ft_strlen(strs[len]);
		len++;
	}
	if (size > 1)
	{
		total += (ft_strlen(sep)) * (size - 1);
	}
	total += 1;
	result = malloc(total * sizeof(char));
	if (!result)
		return (NULL);
	ft_copy(strs, size, sep, result);
	return (result);
}

/*int main()
{
	char *x[3] = {"ddd", "ddd", "ddd"};
	int size = 3;
	char *sep = "test";
	char *res = ft_strjoin(size, x, sep);
	printf("\n%s\n", res);
}*/
