/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkyaw <tkyaw@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 13:09:14 by tkyaw             #+#    #+#             */
/*   Updated: 2025/11/29 13:20:41 by tkyaw            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "stdio.h"
#include "stdlib.h"

static	size_t	ft_word_len(const char *s, char c, size_t start)
{
	size_t	len;

	len = 0;
	while (s[start + len] != c && s[start + len] != '\0')
	{
		len++;
	}
	return (len);
}

static	size_t	ft_count_words(const char *s, char c)
{
	size_t	count;
	size_t	i;

	count = 0;
	i = 0;
	if (!s)
		return (0);
	while (s[i] != '\0')
	{
		while (s[i] != '\0' && s[i] == c)
		{
			i++;
		}
		if (s[i] != '\0')
			count++;
		while (s[i] != '\0' && s[i] != c)
			i++;
	}
	return (count);
}

static	char	*ft_allocate_word(char const *s, char c, size_t start)
{
	char	*word;
	size_t	len;

	len = ft_word_len(s, c, start);
	word = malloc (len + 1);
	if (!word)
		return (NULL);
	ft_memcpy(word, s + start, len);
	word[len] = '\0';
	return (word);
}

static	void	free_split(char **split, size_t filled)
{
	while (filled > 0)
		free(split[--filled]);
	free(split);
}

char	**ft_split(char const *s, char c)
{
	char	**split;
	size_t	start;
	size_t	words;
	size_t	i;

	start = 0;
	i = 0;
	words = ft_count_words(s, c);
	split = malloc (sizeof(char *) * (words + 1));
	if (!split)
		return (NULL);
	while (i < words)
	{
		while (s[start] && s[start] == c)
			start++;
		split[i] = ft_allocate_word(s, c, start);
		if (!split[i])
			return (free_split(split, i), NULL);
		start += ft_word_len(s, c, start);
		i++;
	}
	split[words] = NULL;
	return (split);
}

int main(void)
{
	char *str = " Hel,lo wo,rld 42 S,ingapor,ewelco,me from SUTD";
	char c = ',';
	char **words;
	int i = 0;

	words = ft_split(str, c);
	if (!words)
		return (1);
	while(words[i])
	{
		printf("word[%d] = \"%s\"\n", i, words[i]);
		i++;
	}

	i = 0;
	while(words[i])
		free(words[i++]);
	free(words);

	return (0);
}
