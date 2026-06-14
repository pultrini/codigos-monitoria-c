/*
 * Programa: Validação de entrada de idade
 * Lê a idade do usuário com validação completa:
 * - Garante que a entrada seja um número inteiro (via retorno do scanf)
 * - Limpa o buffer com getchar() em caso de entrada inválida
 * - Restringe a faixa para 0-150 anos
 * Demonstra: do-while, validação de entrada, limpeza de buffer.
 */
#include <stdio.h>

int main()
{
    // Declaração de variáveis
    int idade;
    int resultado; // Essa é uma variável de controle, para garantir que a entrada seja do tipo inteiro

    do
    {
        printf("Insira sua idade: ");

        // Aqui, 'resultado' recebe 1 se a entrada for um inteiro, 0 se for qualquer outro tipo (como "abc", por exemplo)
        resultado = scanf("%d", &idade);

        if (resultado != 1) // Ao verificarmos o valor de 'resultado', garantimos que a entrada seja válida
        {
            // Essa linha é importante para limparmos o buffer, caso o usuário insira qualquer coisa que não seja um inteiro
            while (getchar() != '\n'); 

            continue;
        }
        
        if (idade < 0 || idade > 150)
        {
            continue;
        }

    } while (idade < 0 || idade > 150);

    printf("Idade válida: %d\n", idade);

    return 0;
}