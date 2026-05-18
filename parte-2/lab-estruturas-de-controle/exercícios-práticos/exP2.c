#include <stdio.h>

int main() {

    int numero;
    int soma = 0;

    while (numero > 0)
    {
        printf("Insira um número: ");
        scanf("%d", &numero);

        if (numero <= 0)
        {
            break;
        }

        soma = soma + numero;
        
    }

    printf("Valor final: %d\n", soma);
    

    return 0;
}