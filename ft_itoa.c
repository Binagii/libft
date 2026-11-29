/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkyaw <tkyaw@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 18:51:47 by tkyaw             #+#    #+#             */
/*   Updated: 2025/11/25 02:26:29 by tkyaw            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_count_digit(long n)
{
	int	len;

	len = 0;
	if (n == 0)
		return (1);
	while (n > 0)
	{
		len++;
		n /= 10;
	}
	return (len); 
}

static	char	*ft_show_digit(long n, char *res, int i)
{
	while (n > 0)
	{
		res[i] = n % 10 + '0';
		n /= 10;
		i--;
	}
	return (res);
}

static	int	ft_sign_handle(long *nb)
{
	if (*nb < 0)
	{
		*nb = -(*nb);
		return (1);
	}
	return (0);
}

char	*ft_itoa(int n)
{
	int		sign;
	int		len;
	int		total;
	char	*res;
	long	nb;

	nb = n;
	sign = ft_sign_handle(&nb);
	len = ft_count_digit(nb);
	total = len + sign;
	res = malloc (sizeof(char) * total + 1);
	if (!res)
		return (NULL);
	res[total] = '\0';
	if (nb == 0)
	{
		res[0] = '0';
		return (res);
	}
	if (sign)
		res[0] = '-';
	ft_show_digit(nb, res, total - 1);
	return (res);
}
