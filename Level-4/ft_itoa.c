/*

Assignment name  : ft_itoa
Expected files   : ft_itoa.c
Allowed functions: malloc
--------------------------------------------------------------------------------

Write a function that takes an int and converts it to a null-terminated string.
The function returns the result in a char array that you must allocate.

Your function must be declared as follows:

char	*ft_itoa(int nbr);

*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

int	num_len(int num)
{
	int	count;

	if (num < 0)
		num *= -1;
	while (num > 0)
	{
		num = num / 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int nbr)
{
	long int	num;
	int			sign;
	int			len;
	char		*str;

	num = nbr;
	sign = 0;
	if (num < 0)
	{
		sign = 1;
		// num = -num;
		num *= -1;
	}
	len = num_len(num);
	str = (char *)malloc((len + 1 + sign) * sizeof(char));
	if (!str)
		return (NULL);
	if (sign)
		str[0] = '-';
	str[len + sign] = '\0';
	while (num > 0)
	{
		str[len] = (num % 10) + '0';
		num /= 10;
		len--;
	}
	return (str);
}

int	main(void)
{
	int nbr = -12;
	char *str = ft_itoa(nbr);
	printf("%s", str);
	// ft_itoa(nbr);
	return (0);
}