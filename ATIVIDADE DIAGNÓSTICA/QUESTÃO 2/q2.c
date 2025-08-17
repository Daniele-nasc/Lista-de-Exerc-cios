#include <stdio.h>

	int main () {
		float salario, TotaldeHoras, ValorHorasExtras, SalarioTotal;
		
		printf("Escreva o valor do salario:");
		scanf ("%f", &salario);
		
		printf("Escreva a quantidade de horas extras:");
		scanf ("%f", &TotaldeHoras);
		
		printf("Escreva o valor das horas extras:");
		scanf ("%f", &ValorHorasExtras);
		
		SalarioTotal = salario + (TotaldeHoras * ValorHorasExtras);
		printf("O salario total e: %f", SalarioTotal);
		
	return 0;
	}
