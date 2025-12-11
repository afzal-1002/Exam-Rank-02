/*

Assignment name  : epur_str
Expected files   : epur_str.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program that takes a string, and displays this string with exactly one
space between words, with no spaces or tabs either at the beginning or the end,
followed by a \n.

A "word" is defined as a part of a string delimited either by spaces/tabs, or
by the start/end of the string.

If the number of arguments is not 1, or if there are no words to display, the
program displays \n.

Example:

$> ./epur_str "See? It's easy to print the same thing" | cat -e
See? It's easy to print the same thing$
$> ./epur_str " this        time it      will     be    more complex  . " | cat
	-e
this time it will be more complex .$
$> ./epur_str "No S*** Sherlock..." "nAw S*** ShErLaWQ..." | cat -e
$
$> ./epur_str "" | cat -e
$
$>


*/

#include <stdio.h>
#include <unistd.h>

void	ft_print_word(char *str, int start, int end);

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

int	main(int argc, char **argv)
{
	int	i;
	int	start;
	int	end;
	int	first;

	if (argc == 2)
	{
		i = 0;
		first = 1;
		while (argv[1][i])
		{
			while (is_space(argv[1][i]))
				i++;
			start = i;
			while (is_char(argv[1][i]))
				i++;
			end = i;
			if (!first)
				write(1, " ", 1);
			while (is_space(argv[1][i]))
				i++;
			ft_print_word(argv[1], start, end);
			first = 0;
			// if (!argv[1][i])
			// 	break ;
		}
	}
}

void	ft_print_word(char *str, int start, int end)
{
	while (start < end)
	{
		write(1, &str[start], 1);
		start++;
	}
}