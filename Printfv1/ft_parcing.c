/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parcing.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 14:56:03 by qdecross          #+#    #+#             */
/*   Updated: 2025/11/26 15:47:18 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_parcing(const char *str)
{
	int		argnbr;
	int		i;
	int		j;
	char	*arg_tab;

	i = 0;
	j = 0;
	argnbr = ft_arg_counter(str);
	arg_tab = ft_calloc(argnbr + 1, sizeof(char));
	while (argnbr > 0)
	{
		if (str[i])
		{
			if (str[i] == '%')
			{
				argnbr--;
				arg_tab[j] = str[i + 1];
				j++;
			}
			i++;
		}
	}
	return (arg_tab);
}

static int	ft_arg_counter(const char *str)
{
	int	argnbr;
	int	i;

	while (str[i])
	{
		if (str[i] == '%')
			argnbr++;
		i++;
	}
	return (argnbr);
}
