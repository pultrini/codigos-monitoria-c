/*
 * Programa: Exibição de números ímpares
 * Percorre os números de 1 a 20 e exibe apenas os ímpares.
 * Utiliza continue para pular os pares dentro do laço for.
 */
#include <stdio.h>

int main(){

    // Laço for de 1 a 20
    for (int i = 1; i <= 20; i++)
    {
        // Se i for par, pula o restante do corpo e vai para a próxima iteração
        if (i % 2 == 0)
        {
            continue;
        }

        // Só executa para números ímpares
        printf("%d\n", i);
        
    }

    return 0;
}