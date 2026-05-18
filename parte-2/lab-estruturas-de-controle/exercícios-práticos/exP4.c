#include <stdio.h>

int main() {

    int numero = 0;
    int contador = 0;

    while (numero >= 0)
    {
        printf("Insira um número: ");
        scanf("%d", &numero);

        if (numero == 0)
        {
            continue;
        }

        if (numero < 0)
        {
            break;
        }

        contador++;

        if (contador == 5)
        {
            printf("Sequência interrompida. Número máximo atingido.\n");
            break;
        }
    }
    
    printf("Qtd de números consecutivos positivos: %d\n", contador);

    return 0;
}