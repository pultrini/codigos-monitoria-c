/*
 * Programa: Verificação de faixa etária
 * Lê a idade do usuário e classifica em: inválida, menor de idade,
 * adulto ou aposentado, utilizando if/else encadeados.
 */
#include <stdio.h>

int main() {
    int idade;

    printf("==========================\n");
    printf("Digite sua idade (ex: 30): ");
    scanf("%d", &idade);

    printf("==========================\n");

    // Idade negativa → erro
    if (idade < 0)
    {
        printf("Erro! Idade inválida.");
    // Menor de 18 anos
    } else if (idade < 18)
    {
        printf("Menor de idade. Acesso restrito.");
    // Entre 18 e 63 anos — adulto
    } else if (idade < 64)
    {
        printf("Idade adulta. Acesso liberado.");
    // 64 anos ou mais — aposentado
    } else
    {
        printf("Aposentado(a). Descontos especiais aplicáveis.");
    }

    printf("\n==========================\n");

    return 0;
}