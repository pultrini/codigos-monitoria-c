/*
 * Programa: Menu interativo
 * Exibe um menu com opções A, B e Sair.
 * Permite seleção repetida até que o usuário escolha Sair.
 * Demonstra do-while com condicional if/else e break.
 */
#include <stdio.h>

int main() {

    int opcao;

    // do-while: exibe o menu ao menos uma vez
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
        
        // Executa a ação de acordo com a opção escolhida
        if (opcao == 1)
        {
            printf("Opção A!\n");
        } else if (opcao == 2)
        {
            printf("Opção B!\n");
        } else
        {
            break;  // Sair (ou opção inválida) encerra o laço
        }

    } while (opcao != 3);  // Condição de repetição (redundante com break)

    return 0;
}