/*
 * Programa: Validação de senha
 * Solicita uma senha de até 4 caracteres repetidamente
 * até que o usuário acerte "1234". Demonstra o laço do-while,
 * que executa o bloco ao menos uma vez antes da verificação.
 */
#include <stdio.h>
#include <string.h>

int main() {

    char senha[5];  // 4 caracteres + terminador nulo

    // do-while: executa o bloco primeiro, depois testa a condição
    do
    {
        printf("Insira a senha: ");
        scanf("%4s", senha);  // %4s limita a leitura a 4 caracteres
    } while (strcmp(senha, "1234") != 0);  // Repete enquanto for diferente de "1234"
    
    printf("Senha correta!\n");

    return 0;
}