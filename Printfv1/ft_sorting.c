/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sorting.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 15:53:17 by qdecross          #+#    #+#             */
/*   Updated: 2025/11/26 17:04:08 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdarg.h>

static int	sorter_1(char c, va_list args)
{
	if (c == 'c')

	if (c == 's')

	if (c == 'p')
}

static int	sorter_2(char c, va_list args)
{
	if (c == 'd')

	if (c == 'i')

	if (c == 'u')
}

static int	sorter_3(char c, va_list args)
{
	if (c == 'x')

	if (c == 'X')

	if (c == '%')
}

int	master_sorter(char c, va_list args)
{
	int	count;

	count = 0;
	if (c == 'c' || c == 's' || c == 'p')
		count = sorter_1(c, args);
	else if (c == 'd' || c == 'i' || c == 'u')
		count = sorter_2(c, args);
	else if (c == 'x' || c == 'X' || c == '%')
		count = sorter_3(c, args);
	else
	{
		write(2, " Argument type error", 22);
		return (22);
	}
	return (count);
}
