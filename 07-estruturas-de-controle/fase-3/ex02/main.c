/*
 * Programa: Jogo de adivinhação de dado
 * Sorteia um número de 1 a 6 (dado) e o jogador tem 5 tentativas
 * para acertar. Demonstra: números aleatórios (rand), verificação
 * de número primo, laço do-while com contador e condicionais aninhadas.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int main() {
    int dado, tentativa, contador = 0;
    int MAXIMA_TENTATIVAS = 5;

    // Inicializa o gerador de números aleatórios com o tempo atual
    srand((unsigned) time(NULL));

    // Gera um número entre 1 e 6 (rand % 6 retorna 0-5, soma 1 para 1-6)
    dado = (rand() % 6 ) + 1;

    // Verifica se o número sorteado é primo (2, 3 ou 5)
    if (dado == 2 || dado == 3 || dado == 5){
        printf("Excelente jogada! Número Primo detectado.\n");
    }

    // Laço do-while: tenta adivinhar até esgotar as tentativas
    do
    {
        printf("Tentativa %d de %d -- adivinhando o numero do dado (1-6)\n", contador+1, MAXIMA_TENTATIVAS);
        scanf("%d", &tentativa);

        // Acertou?
        if (tentativa == dado) {
            printf("Parabens! voce acertou em %d tentativas \n", contador);
            break;
        }
        // Palpite fora do intervalo válido
        else if (tentativa < 1 || tentativa > 6) {
            printf("Número fora do intervalo de 1-6. Tente novamente\n");
            contador++;
        // Palpite menor que o dado
        } else if (tentativa < dado) {
            printf("O dado tem numero maior que esse\n");
            contador++;
        // Palpite maior que o dado
        } else {
            printf("O dado tem numero menor que esse.\n");
            contador++;
        }
    } while (contador < MAXIMA_TENTATIVAS);

    // Se saiu do laço por esgotar as tentativas sem acertar
    if (contador >= MAXIMA_TENTATIVAS && tentativa != dado) {
        printf("Fim das tentativas. O numero sorteado era: %d\n", dado);
    }
    
    return 0;
}