#include <stdio.h>

void contar_dez_em_dez_ate_cem()
{
	for (int i = 0; i <= 100; i += 10)
	{
		if (i < 100) printf("%d - ", i);
		else printf("%d", i);
	}
	printf("\n");
}

void numeros_pares_ate_dez()
{
	for (int i = 0; i <= 10; i += 2)
	{
		if (i < 10) printf("%d - ", i);
		else printf("%d", i);
	}		
	printf("\n");
}	

void numeros_impares_ate_dez()
{
	for (int i = 1; i < 10; i += 2)
	{
		if (i < 9) printf("%d - ", i);
		else printf("%d", i);
	}
	printf("\n");
}	

void potencias_de_dois_ate_quinhentos_e_doze()
{
	for (int i = 2; i <= 512; i *= 2)
	{
		if (i < 512) printf("%d - ", i);
		else printf("%d", i);
	}	
	printf("\n");
}

void tabuada_de_x_ate_dez(int numero)
{
	for (int i = 1; i <= 10; i++)
	{
		printf("%d x %d = %d\n", numero, i, numero * i);
	}	
	printf("\n");
}	
	
int main()
{
	contar_dez_em_dez_ate_cem();
	numeros_pares_ate_dez();
	numeros_impares_ate_dez();
	potencias_de_dois_ate_quinhentos_e_doze();
	tabuada_de_x_ate_dez(450);
	return 0;
}	
