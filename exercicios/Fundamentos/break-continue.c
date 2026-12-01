#include <stdio.h>


void for_break_continue()
{
	for (int i = 0; i < 10; i++)
	{
		if (i == 3)
		{
			continue;
		}	
		if (i == 8)
		{
			printf("\n");
			break;
		}
		printf("%d ", i);
	}
}

void while_break_continue()
{
	int i = 0;
	while (i < 10)
	{
		if (i < 6)
		{
			i++;
			continue;
		}	
		if (i > 7)
		{
			printf("\n");
			break;
		}	
		printf("%d", i);
		i++;
	}
}

void exemplo_vida_real()
{
	int meusNumeros[] = {3, -67, 2, 0, 7};
	int tamanho = sizeof(meusNumeros) / sizeof(meusNumeros[0]); // 20 bytes / 4 bytes = 5 que é o tamanho do array
	for (int i = 0; i < tamanho; i++)
	{
		if (meusNumeros[i] < 0)
		{
			continue;
		}
		if (meusNumeros[i] == 0)
		{
			printf("\n");
			break;
		}
		printf("%d ", meusNumeros[i]);
	}

}

int main ()
{	
	for_break_continue();
	while_break_continue();
	exemplo_vida_real();
	return 0;
}

