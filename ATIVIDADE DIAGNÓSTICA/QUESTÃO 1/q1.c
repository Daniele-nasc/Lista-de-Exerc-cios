#include <stdio.h>

	int main() {
		
		 float celsius, fahrenheit;
		 //float são dados que incluem números reais//
		 
		 printf("Escreva o valor da temperatura em celsius:");
		 scanf("%f", &celsius);
		 
		 fahrenheit = (celsius * 9 / 5) +32;
		 
		 printf("A temperatura em fahrenheit é: %f", fahrenheit);
	return 0;
	}
