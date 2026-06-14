/*
 * Programa: Quiz de Lógica e Programação
 * Apresenta 3 perguntas de múltipla escolha sobre programação.
 * Utiliza for para iterar as perguntas, switch para selecionar
 * a pergunta atual e if/else para calcular a pontuação final
 * com classificação do resultado.
 */
#include <stdio.h>

int main() {

    int pontuacao = 0;
    int escolha;

    printf("=============================================\n");
    printf("Bem-vindo(a) ao Quiz de Lógica e Programação!\n");
    printf("Vamos começar!\n");
    printf("=============================================\n");

    // Laço for que percorre as 3 perguntas
    for (int i = 0; i < 3; i++)
    {
        printf("Pergunta %d/3\n", i + 1);
        
        // switch seleciona qual pergunta exibir baseado no índice i
        switch (i)
        {
        case 0:
            printf("Qual estrutura é usada para repetir um bloco de código várias vezes?\n1. if\n2. for\n3. break\n4. return\n> ");
            scanf("%d", &escolha);

            if (escolha == 2)
            {
                pontuacao++;
            }

            break;
        
        case 1:
            printf("Em lógica de programação, o que significa um operador &&?\n1. OU lógico\n2. NÃO lógico\n3. E lógico\n4. Comparação de igualdade\n> ");
            scanf("%d", &escolha);

            if (escolha == 3)
            {
                pontuacao++;
            }
            
            break;
        
        case 2:
            printf("Qual é a principal função de uma variável em programação?\n1. Repetir código automaticamente\n2. Armazenar informações\n3. Criar loops infinitos\n4. Exibir imagens na tela\n> ");
            scanf("%d", &escolha);

            if (escolha == 2)
            {
                pontuacao++;
            }
            
            break;
        
        default:
            break;
        }

        printf("\n");

    }
    
    // Classifica o jogador conforme a pontuação
    if (pontuacao == 0)
    {
        printf("Iniciante. Sugerimos revisar os fundamentos.\n");
    } else if (pontuacao == 1)
    {
        printf("Básico. Bom começo, mas há espaço para crescimento.\n");
    } else if (pontuacao == 2)
    {
        printf("Intermediário. Demonstra bom domínio do conteúdo.\n");
    } else
    {
        printf("Mestre! Seu raciocínio lógico é impecável.\n");
    }

    return 0;
}