/*
 * Programa: Soma de números positivos
 * Lê números e acumula a soma apenas dos positivos.
 * Utiliza break para encerrar o laço quando um número
 * não positivo é digitado.
 */
#include <stdio.h>

int main() {

    int numero;    // Variável de entrada (não inicializada de propósito)
    int soma = 0;  // Acumulador da soma

    // A condição verifica o último número lido (entra se positivo)
    // ATENÇÃO: na primeira iteração 'numero' não foi inicializada,
    //          então o comportamento da condição inicial é indefinido.
    while (numero > 0)
    {
        printf("Insira um número: ");
        scanf("%d", &numero);

        // Se não for positivo, interrompe o laço antes de somar
        if (numero <= 0)
        {
            break;
        }

        soma = soma + numero;  // Acumula apenas números positivos
    }

    printf("Valor final: %d\n", soma);

    return 0;
}