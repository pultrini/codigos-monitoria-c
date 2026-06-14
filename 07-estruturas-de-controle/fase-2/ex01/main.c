/*
 * Programa: Contagem regressiva
 * Utiliza um laço for decrescente para contar de 10 até 1
 * e exibe "Decolagem!" ao final.
 */
#include <stdio.h>

int main() {

    // Laço for: começa em 10, executa enquanto i > 0, decrementa i a cada volta
    for (int i = 10; i > 0; i--)
    {
        printf("Contando... %d\n", i);
    }

    printf("Decolagem!\n");
    
    return 0;
}