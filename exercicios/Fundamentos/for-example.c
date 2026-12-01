#include <stdio.h>

int main()
{
	int soma = 0;

	/*
	soma = 0
	i = 0
	0 <= 5
	soma = 0 + 0
	i++

	soma = 0
	i = 1
	1 <= 5
	soma = 0 + 1
	i++

	soma = 1
	i = 2
	2 <= 5
	soma = 1 + 2
	i++

	soma = 3
	i = 3
	3 <= 5
	soma = 3 + 3
	i++

	soma = 6
	i = 4
	4 <= 5
	soma = 6 + 4
	i++

	soma = 10
	i = 5
	5 <= 5
	soma = 10 + 5
	i++

	soma = 15
	i = 6
	6 <= 5

	A soma de todos os numeros eh 15
	  */
	

	for (int i = 0; i <= 5; i++)
	{
		soma = soma + i; 
	}	
	printf("A soma de todos os numeros eh %d\n", soma);
	return 0;
}
