#include <stdio.h>

	int main () {
		
		float raio, area, perimetro;
		
		printf("Escreva o valor do raio:");
		scanf ("%f", &raio);
		
		area = 3.14 * raio * raio;
		
		perimetro = 2 * 3.14 * raio;
		
		printf("A area do circulo e: %f\n", area);
		printf("O perimetro do circulo e: %f", perimetro);
				
	return 0;
}
