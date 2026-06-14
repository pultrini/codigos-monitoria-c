/*
 * Programa: Simulador de caixa eletrônico
 * Exibe um menu com opções de consulta de saldo, saque e ajuda.
 * Demonstra o uso de switch case.
 * ATENÇÃO: O case 2 não possui break, causando fall-through para o case 3.
 */
#include <stdio.h>

int main() {
    int servico;
    int saque;
    int saldo = 50000;  // Saldo ilustrativo
    
    printf("digite o serviço que voce quer usar\n");
    printf("1 -- Consultar saldo\n");
    printf("2 -- Saque \n");
    printf("3 -- Ajuda \n");

    
    scanf("%d", &servico);

    // switch desvia a execução conforme o valor de 'servico'
    switch (servico)
    {
    case 1:
        printf("Seu saldo é de %d\n", saldo);
        break;  // break encerra o switch
    
    case 2:
        printf("Qual o valor do saque?\n");
        scanf("%d", &saque);
        if (saque > saldo) {
            printf("Seu saque é maior que o saldo que voce tem disponivel.\n");
        }
        printf("Saque realizado!\n");
        // FALTA break: a execução continua no case 3 (fall-through)
    
    case 3:
        printf("Boas vindas!\n");  // Executado também após case 2
    
    default:
        // Executado se 'servico' não for 1, 2 nem 3 (e também ao final do fall-through)
        printf("Temos apenas as opções 1, 2 e 3!\n");
    }

    return 0;
}