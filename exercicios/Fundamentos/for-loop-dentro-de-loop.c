#include <stdio.h>

int main()
{
	int i, j;

	/*
	i = 1
	1 <= 2

	i = 2

	Fora 1

	j = 1
	1 <= 3

	j = 2

	Dentro 1

	j = 2
	2 <= 3

	j = 3

	Dentro 2

	j = 3
	3 <= 3

	j = 4

	Dentro 3

	j = 4
	4 <= 3
	 
	i = 2
	2 <= 2

	i = 3

	Fora 2

	repete a mesma logica do segundo for

	i = 3
	i <= 2

	resultado final:

	Fora 1
	Dentro 1
	Dentro 2
	Dentro 3
	Fora 2
	Dentro 1
	Dentro 2
	Dentro 3
	*/

	for (i = 1; i <= 2; ++i)
	{
		printf("Fora %d\n", i);

		for (j = 1; j <= 3; ++j)
		{
			printf("Dentro %d\n", j);
		}	
	}	
	return 0;
}	
