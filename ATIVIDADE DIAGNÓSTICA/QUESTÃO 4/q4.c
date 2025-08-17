#include <stdio.h>

int main() {
	
		float ValordoProduto, desconto, ValorFinal;
		
		printf("Escreva o valor do produto:");
		scanf ("%f", &ValordoProduto);
		
		printf("Escreva a porcentagem de desconto:");
		scanf ("%f", &desconto);
		
		ValorFinal = ValordoProduto - (ValordoProduto * desconto / 100);
		
		printf("O valor a ser apgo é: %f", ValorFinal);
		
	return 0;
}
