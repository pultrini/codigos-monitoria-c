/*
 * Programa: Classificação de número
 * Lê um número inteiro e determina se é par ou ímpar,
 * e também se é positivo, negativo ou zero.
 * Demonstra if/else aninhados.
 */
#include <stdio.h>

int main() {
    int numero;

    printf("==========================\n");
    printf("Digite um número (ex: 15): ");
    scanf("%d", &numero);

    // Decide entre par e ímpar pelo resto da divisão por 2
    if (numero % 2 == 0)
    {
        printf("==========================\n");
        printf("%d é par.\n", numero);

        // Aninhamento: dentro do bloco par, verifica sinal
        if (numero > 0)
        {
            printf("%d é positivo.\n", numero);
        } else if (numero < 0)
        {
            printf("%d é negativo.\n", numero);
        } else
        {
            printf("%d é zero.\n", numero);
        }

    } else {
        
        printf("==========================\n");
        printf("%d é ímpar.\n", numero);

        // Aninhamento: dentro do bloco ímpar, verifica sinal
        if (numero > 0)
        {
            printf("%d é positivo.\n", numero);
        } else if (numero < 0)
        {
            printf("%d é negativo.\n", numero);
        } else
        {
            printf("%d é zero.\n", numero);
        }

    }

    return 0;
}