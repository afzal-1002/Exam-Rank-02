/*

Assignment name  : sort_int_tab
Expected files   : sort_int_tab.c
Allowed functions:
--------------------------------------------------------------------------------

Write the following function:

void	sort_int_tab(int *tab, unsigned int size);

It must sort (in-place) the 'tab' int array, that contains exactly 'size'
members, in ascending order.

Doubles must be preserved.

Input is always coherent.

*/
#include <stdio.h>
#include <unistd.h>

void	sort_int_tab(int *tab, unsigned int size)
{
	unsigned int	i;
	int				temp;

	i = 0;
	while (i < size - 1)
	{
		if (tab[i] > tab[i + 1])
		{
			temp = tab[i];
			tab[i] = tab[i + 1];
			tab[i + 1] = temp;
			i = 0;
		}
		else
		{
			i++;
		}
	}
}

int	main(void)
{
	int nums[] = {1, 4, 5, 6, 8, 9, 3};
	sort_int_tab(nums, 7);
	// 1 2 3 4 5 6 7
	// 0 1 2 3 4 5 6

	for (int i = 0; i < 7; i++)
	{
		printf(" num %d , pos %d \n", nums[i], i);
	}

	return (0);
}