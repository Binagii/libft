/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkyaw <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 23:56:07 by tkyaw             #+#    #+#             */
/*   Updated: 2025/11/29 00:55:21 by tkyaw            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	copy_forward(unsigned char *d, unsigned char *s, size_t len)
{
	size_t	i;

	i = 0;
	while (i < len)
	{
		d[i] = s[i];
		i++;
	}
}

static void	copy_backward(unsigned char *d, unsigned char *s, size_t len)
{
	while (len > 0)
	{
		len--;
		d[len] = s[len];
	}
}

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	unsigned char	*ptr;
	unsigned char	*ptr1;

	if (!dst && !src)
		return (NULL);
	ptr = (unsigned char *)src;
	ptr1 = (unsigned char *)dst;
	if (dst < src)
	{
		copy_forward(ptr1, ptr, len);
	}
	else
	{
		copy_backward(ptr1, ptr, len);
	}
	return (dst);
}
