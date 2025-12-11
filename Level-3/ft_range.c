/*

Assignment name  : ft_range
Expected files   : ft_range.c
Allowed functions: malloc
--------------------------------------------------------------------------------

Write the following function:

int	*ft_range(int start, int end);

It must allocate (with malloc()) an array of integers, fill it with consecutive
values that begin at start and end at end (Including start and end !), then
return a pointer to the first value of the array.

Examples:

- With (1, 3) you will return an array containing 1, 2 and 3.
- With (-1, 2) you will return an array containing -1, 0, 1 and 2.
- With (0, 0) you will return an array containing 0.
- With (0, -3) you will return an array containing 0, -1, -2 and -3.

*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int	*ft_range(int start, int end)
{
	int	len;
	int	*num;
	int	i;

	if (start < end)
		len = (end - start) + 1;
	else
		len = (start - end) + 1;
	num = (int *)malloc((len) * sizeof(int));
	if (!num)
		return (NULL);
	if (start > end)
	{
		i = 0;
		while (--len)
			num[i++] = start--;
		num[i] = '\0';
	}
	else
	{
		i = 0;
		while (i < len)
			num[i++] = start++;
	}
	return (num);
}

int	main(void)
{
	int *num = ft_range(5, 0);
	// char *str = "Hello";
	for (int i = 0; i < 6; i++)
	{
		printf("%d", num[i]);
	}

	// printf("%s", str);
	// write(1, ft_range(0, 5), 10);
	// write(1, num, 10);
	return (0);
}