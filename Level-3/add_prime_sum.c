/*

Assignment name  : add_prime_sum
Expected files   : add_prime_sum.c
Allowed functions: write, exit
--------------------------------------------------------------------------------

Write a program that takes a positive integer as argument and displays the sum
of all prime numbers inferior or equal to it followed by a newline.

If the number of arguments is not 1, or the argument is not a positive number,
just display 0 followed by a newline.

Yes, the examples are right.

Examples:

$>./add_prime_sum 5
10
$>./add_prime_sum 7 | cat -e
17$
$>./add_prime_sum | cat -e
0$
$>

*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

int	is_prime(int num)
{
	for (int i = 2; i <= (num / 2); i++)
	{
		if (num % i == 0)
			return (0);
		else
			i++;
	}
	return (1);
}

int	main(int argc, char **argv)
{
	int	num;
	int	sum;
	int	prim;

	if (argc == 2)
	{
		sum = 0;
		num = atoi(argv[1]);
		if (num == 0 && num == 1)
		{
			if (num == 0)
				write(1, "0", 1);
			else if (num == 1)
				write(1, "1", 1);
		}
		for (int i = 2; i < num; i++)
		{
			prim = is_prime(i);
			if (prim)
				sum += i;
		}
		printf("%d", sum);
	}
	write(1, "\n", 1);
	return (0);
}
