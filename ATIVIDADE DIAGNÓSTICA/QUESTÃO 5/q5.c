#include <stdio.h>

int main() {
    int maquinas1 = 8, pecas1 = 120, maquinas2 = 10, pecas2;
    
    // Nesse caso utilizaremos regra de tres//
    
    printf("Em uma fabrica, 8 maquinas produzem 120 pecas em 5 horas.\n");
    printf("Se todas as maquinas trabalharem na mesma velocidade,\n");
    printf("quantas pecas serao produzidas por 10 maquinas no mesmo periodo?\n\n");
    
    pecas2 = (maquinas2 * pecas1) / maquinas1;
    
    printf("Resposta: Com %d maquinas serao produzidas %d pecas em 5 horas.\n", maquinas2, pecas2);
    
    return 0;
}

