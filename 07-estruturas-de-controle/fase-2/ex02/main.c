/*
 * Programa: Soma de números
 * Lê números repetidamente enquanto o usuário não digitar 0,
 * acumulando a soma total. Demonstra o laço while.
 */
#include <stdio.h>

int main() {

    int soma = 0;     // Acumulador da soma
    int numero = 1;   // Começa com 1 para garantir a entrada no laço

    // Enquanto número diferente de 0, continua lendo e acumulando
    while (numero != 0)
    {
        printf("Digite um número (ex: 10): ");
        scanf("%d", &numero);

        soma = soma + numero;  // Soma inclusive o 0, que não altera o total
    }
    
    printf("Soma total: %d\n", soma);

    return 0;
}