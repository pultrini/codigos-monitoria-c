/*
 * Programa: Contagem de números consecutivos positivos
 * Lê números e conta quantos consecutivos positivos foram inseridos.
 * Interrompe ao encontrar um número negativo ou ao atingir 5 positivos.
 * Demonstra: while, break (saída do laço) e continue (pular iteração).
 */
#include <stdio.h>

int main() {

    int numero = 0;
    int contador = 0;

    // Executa enquanto o número for não negativo
    while (numero >= 0)
    {
        printf("Insira um número: ");
        scanf("%d", &numero);

        // Se for zero, ignora (não conta) e volta ao início do laço
        if (numero == 0)
        {
            continue;
        }

        // Se for negativo, encerra o laço
        if (numero < 0)
        {
            break;
        }

        // Só chega aqui se numero > 0: incrementa o contador
        contador++;

        // Se atingiu 5 positivos consecutivos, exibe e encerra
        if (contador == 5)
        {
            printf("Sequência interrompida. Número máximo atingido.\n");
            break;
        }
    }
    
    printf("Qtd de números consecutivos positivos: %d\n", contador);

    return 0;
}