#include <stdio.h>

int main()
{
	int i, j;


	/*
	i = 1
	1 <= 3

	j = 1 
	1 <= 3

	1 * 1 = 1
	j++

	j = 2
	2 <= 3

	2 * 1 = 2
	j++

	j = 3
	3 <= 3

	3 * 1 = 3
	j++

	j = 4
	4 <= 3

	i++ 

	i = 2
	2 <= 3

	j = 1
	1 <= 3

	2 * 1 = 2
	j++

	j = 2
	2 <= 3

	2 * 2 = 4
	j++

	j = 3
	3 <= 3

	2 * 3 = 6
	j++

	j = 4
	4 <= 3

	i++

	i = 3
	3 <= 3

	j = 1
	1 <= 3

	3 * 1 = 3
	j++

	j = 2
	2 <= 3

	3 * 2 = 6
	j++

	j = 3
	3 <= 3

	3 * 3 = 9
	j++

	j = 4
	4 <= 3

	i++

	i = 4
	4 <= 3

	resultado final:

	1 2 3
	2 4 6
	3 6 9
	 */

	for (i = 1; i <= 3; i++)
	{
		for (j = 1; j <= 3; j++)
		{
			printf("%d ", i * j);
		}	
		printf("\n");
	}	
	return 0;
}	
