#include <stdio.h>

int main() {

    int opcao;

    do
    {
        printf("====== Menu ======\n");
        printf("Escolha uma opção:\n");
        printf("1. Opção A\n");
        printf("2. Opção B\n");
        printf("3. Sair\n");
        printf("> ");

        scanf("%d", &opcao);

        printf("==================\n");
        
        if (opcao == 1)
        {
            printf("Opção A!\n");
        } else if (opcao == 2)
        {
            printf("Opção B!\n");
        } else
        {
            break;
        }

    } while (opcao != 3);

    return 0;
}