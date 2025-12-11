/*

Assignment name  : ft_atoi_base
Expected files   : ft_atoi_base.c
Allowed functions: None
--------------------------------------------------------------------------------

Write a function that converts the string argument str (base N <= 16)
to an integer (base 10) and returns it.

The characters recognized in the input are: 0123456789abcdef
Those are, of course, to be trimmed according to the requested base. For
example, base 4 recognizes "0123" and base 16 recognizes "0123456789abcdef".

Uppercase letters must also be recognized: "12fdb3" is the same as "12FDB3".

Minus signs ('-') are interpreted only if they are the first character of the
string.

Your function must be declared as follows:

int	ft_atoi_base(const char *str, int str_base);

*/

#include <stdio.h>
#include <unistd.h>

int	ft_atoi_base(const char *str, int base)
{
	char	*str1;
	int		result;
	int		i;
	int		sign;

	sign = 1;
	str1 = (char *)str;
	result = 0;
	i = 0;
	
	if (str1[i] == '-')
	{
		sign *= -1;
		i++;
	}
	// printf("%s", str);
	while (str1[i] != '\0')
	{
		if (str1[i] >= '0' && str1[i] <= '9')
		{
			// printf("%s \n", &str1[i]);
			result = result * base + (str1[i] - '0');
		}
		else if (str1[i] >= 'a' && str1[i] <= 'f')
		{
			result = result * base + (str1[i] - 'a') + 10;
		}
		else if (str1[i] >= 'A' && str1[i] <= 'F')
		{
			result = result * base + (str1[i] - 'A') + 10;
			// printf("%s \n", &str1[i]);
			// printf("%d \n", result);
		}
		i++;
	}
	return (result * sign);
}

int	main(void)
{
	const char str[] = "FF";
	int base = 16;

	int num = ft_atoi_base(str, base);
	printf("Number %d ", num);
	return (0);
}