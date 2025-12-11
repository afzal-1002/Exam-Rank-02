/*

Assignment name  : rostring
Expected files   : rostring.c
Allowed functions: write, malloc, free
--------------------------------------------------------------------------------

Write a program that takes a string and displays this string after rotating it
one word to the left.

Thus, the first word becomes the last, and others stay in the same order.

A "word" is defined as a part of a string delimited either by spaces/tabs, or
by the start/end of the string.

Words will be separated by only one space in the output.

If there's less than one argument, the program displays \n.

Example:

$>./rostring "abc   " | cat -e
abc$
$>
$>./rostring "Que la      lumiere soit et la lumiere fut"
la lumiere soit et la lumiere fut Que
$>
$>./rostring "     AkjhZ zLKIJz , 23y"
zLKIJz , 23y AkjhZ
$>
$>./rostring "first" "2" "11000000"
first
$>
$>./rostring | cat -e
$
$>

*/

#include <stdlib.h>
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

int	main(int argc, char **argv)
{
	if (argc == 2)
	{
		int i = 0;
		while (argv[1][i] && is_space(argv[1][i]))
			i++;
		int start = i;
		while (argv[1][i] && is_char(argv[1][i]))
			i++;
		int end = i;
		int notfirst = 0;
		while (argv[1][i])
		{
			while (argv[1][i] && is_space(argv[1][i]))
				i++;
			if (notfirst)
				write(1, " ", 1);

			while (argv[1][i] && is_char(argv[1][i]))
			{
				write(1, &argv[1][i], 1);
				i++;
			}

			notfirst = 1;
		}

		if (notfirst)
			write(1, " ", 1);
		while (start < end)
		{
			write(1, &argv[1][start], 1);
			start++;
		}
	}
}