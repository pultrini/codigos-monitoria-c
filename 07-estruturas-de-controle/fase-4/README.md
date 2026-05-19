**Exercício 4.1: Validação de Entrada**

Em um sistema real, o usuário pode digitar dados inválidos (letras onde se espera números, ou valores fora do intervalo permitido). Você deve criar um programa que solicita ao usuário que insira uma idade válida.

**Requisitos:**

1. Use um laço `do-while` para garantir que a solicitação seja feita pelo menos uma vez.
2. Dentro do laço, você deve verificar se o valor digitado é realmente um número inteiro (simule esta verificação com lógica de tipo ou validação de faixa).
3. Se o usuário digitar um valor negativo OU um valor maior que 150, o programa **NÃO** deve processar esse dado e deve pular imediatamente para a próxima iteração do laço, solicitando o número novamente. Use o comando `continue` para isso.
4. O laço só deve terminar quando for fornecido um valor entre 0 e 150 (inclusive).


> _**Dica:** Pense no `do-while` como uma "garantia". Você tem que pedir a informação pelo menos uma vez. O `continue` é o seu mecanismo de "descarte" de dados inválidos, permitindo que o loop avance sem processar o erro._

---

**Exercício 4.2: Simulador de Quiz**

Crie um mini-quiz que consiste em três perguntas de múltipla escolha (simuladas por números). O programa deve guiar o usuário através das perguntas e, ao final, calcular a pontuação total.

**Requisitos:**

1. Use um laço `for` iterar exatamente 3 vezes (uma vez para cada pergunta).
2. Dentro do loop, peça uma resposta e verifique se ela é correta (Exemplo: P1=2, P2=1, P3=3). Se estiver certa, incremente a pontuação; caso contrário, não faça nada.
3. Após o término do laço, use uma série de estruturas `if-else if-else` aninhadas para determinar e imprimir um **nível de proficiência** com base na pontuação final:
    - 0 pontos: "Iniciante. Sugerimos revisar os fundamentos."
    - 1 ponto: "Básico. Bom começo, mas há espaço para crescimento."
    - 2 pontos: "Intermediário. Demonstra bom domínio do conteúdo."
    - 3 pontos: "Mestre! Seu raciocínio lógico é impecável."

> _**Dica:** A variável de pontuação deve ser inicializada em zero antes do laço (`for`). O `if/else if` final não pode depender apenas da contagem de perguntas, mas sim do valor acumulado na variável de pontuação.._