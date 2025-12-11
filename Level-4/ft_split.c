/*

Assignment name  : ft_split
Expected files   : ft_split.c
Allowed functions: malloc
--------------------------------------------------------------------------------

Write a function that takes a string, splits it into words, and returns them as
a NULL-terminated array of strings.

A "word" is defined as a part of a string delimited either by spaces/tabs/new
lines, or by the start/end of the string.

Your function must be declared as follows:

char	**ft_split(char *str);

*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

int	is_space(char c)
{
	if (c == ' ' || c == '\t')
		return (1);
	return (0);
}

int	is_char(char c)
{
	if (c >= 33 && c <= 126)
		return (1);
	return (0);
}

int	word_count(char *str)
{
	int	i;
	int	count;

	if (!str)
		return (0);
	i = 0;
	count = 0;
	while (str[i])
	{
		while (is_space(str[i]))
			i++;
		if (is_char(str[i]))
			count++;
		while (is_char(str[i]))
			i++;
		while (is_space(str[i]))
			i++;
	}
	return (count);
}

char	*word_copy(char *str, int start, int end)
{
	int		len;
	char	*word;
	int		j;

	len = (end - start);
	word = (char *)malloc((len + 1) * sizeof(char));
	j = 0;
	if (start < end)
	{
		while (start < end)
		{
			word[j++] = str[start++];
		}
		word[j] = '\0';
	}
	return (word);
}

char	**ft_split(char *str)
{
	int		len;
	char	**words;
	int		i;
	int		start;
	int		end;
	int		firs;
	char	*word;
	int		k;

	if (!str)
		return (NULL);
	len = word_count(str);

	words = (char **)malloc((len + 1) * sizeof(char *));
	if (!words)
		return (NULL);
	i = 0;
	firs = 0;
	k = 0;
	while (str[i])
	{
		while (str[i] && is_space(str[i]))
			i++;
		start = i;
		while (str[i] && is_char(str[i]))
			i++;
		end = i;
		word = word_copy(str, start, end);
		// printf("%s word \n", word);
		words[k++] = word;
	}
	words[k] = NULL;
	return (words);
}

int	main(void)
{
	char str[] = "Hello My ";

	char **newstr = ft_split(str);
	int i = 0;
	while (i < 2)
	{
		printf("%s \n", newstr[i]);
		i++;
	}

	// int num = word_count(str);
	// printf("%d", num);
	return (0);
}