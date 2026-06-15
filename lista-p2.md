# Lista de Exercícios de Preparação para Prova (Resolução dos Monitores)

### Questão 1

R: (C) Ele retorna o endereço de memória da variável `x`, permitindo que `p` armazene essa localização.

O operador `&` é o operador de endereço (address-of operator). Ele não lê nem modifica valor algum, apenas localiza variável na memória e devolve esse endereço.

### Questão 2

R: O `\0` é o caractere nulo (null terminator), com valor ASCII 0. Em C, ele marca o fim de uma string. Isso significa que sem ele a sting "não existe", se torna apenas um array de bytes sem delimitação. C não armazena o tamanho de um array junto com ele. A linguagem simplesmente não sabe onde um array termina em tempo de execução. A convenção adotada foi: o primeiro byte com valor zero encerra a string.

Se observarmos a implementação conceitual do método `strlen()` abaixo:

```C
size_t strlen(const char *s) {
    size_t n = 0;
    while (s[n] != '\0') // avança até encontrar o zero
        n++;
    return n; //retorna quantos bytes percorreu
}
```
Sem o `\0`, o loop nunca para, ao invés disso, ele continua lendo bytes além da string, invadindo memória arbitrária até encontrar um zero por acaso (comportamento indefinido).

O mesmo para o método `strcpy()`:

```C
char *strcpy(char *dest, const char *src) {
    int i = 0;
    while (src[i] != '\0') {    // copia até o terminador...
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';             // ...e copia o próprio '\0'
    return dest;
}
```
O ponto crítico nesse método é que ele também copia o '\0'. Se ele não existisse na string de origem, a função copiaria lixo de memória indefinidamente. Se esquecermos de escrever o '\0' na string de destino, ele fica "aberta".

### Questão 3

R: (B) `p1` aponta para o primeiro elemento, e `p2` aponta para o quarto elemento (índice 3). Ambos são endereços distintos.

Em C, somar `n` a um ponteiro não avança `n` bytes, mas sim `n * sizeof(tipo)` bytes. Isso significa que ao fazer `p2 = arr + 3`, `arr` é convertido implicitamente em um ponteiro para o primeiro elemento (`&arr[0]`). Assim, p2 aponta para o elemento de índice 3, ou `arr[3]`.

### Questão 4

R: (C) Acessar o conteúdo de um ponteiro após liberar sua memória (`free(p); *p = 5;`).

Quando fazemos `free(p)`, a memória apontada por `p` deixa de pertencer ao programa em execução. O ponteiro se torna um ponteiro pendente (dangling pointer). Acessá-lo (tanto para leitura quanto para escrita) pode resultar em comportamento indefinido como falha de segmentação, corrupção de memória, resultados imprivisíveis, etc. A prática recomendada é definir o ponteiro como `NULL` após liberar a memória: `free(p); p = NULL;`

### Questão 5

R: Quando passamos uma `struct` por valor, a função recebe uma cópia da estrutura. No caso de `Produto`, isso significa copiar 50 bytes do nome + 4 do int + 4 do float a cada chamada da função. Além disso, qualquer modificação feita dentro da função afeta apenas essa cópia, não alterando a estrutura original.

Já ao passar a `struct` por ponteiro (`Produto *p`), a função recebe o endereço da estrutura original. Dessa forma, qualquer alteração feita por meio do ponteiro modifica diretamente os dados da estrutura existente na `main`, tornando as alterações permanentes.

Um exemplo para a função `exibirProduto(Produto p)` pode ser:

```C
void exibirProduto(Produto p) {
    printf("=== Detalhes do Produto ===\n");
    printf("Nome: %s\n", p.nome);
    printf("Quantidade: %d\n", p.quantidade);
    printf("Preço unitário: %.2f\n", p.precoUnitario);
}
```

Já para a função `aplicar_desconto(Produto *p, float percentual)`:

```C
void aplicar_desconto(Produto *p, float percentual) {
    float desconto = p->precoUnitario * (percentual / 100.0f);
    p->precoUnitario -= desconto; // modifica o campo ORIGINAL
}
```

### Questão 6

R: (C) O caso base (base case), onde a função determina quando parar de chamar a si mesma.

Uma função recursiva chama a si mesma repetidamente. Para que ela temrine corretamente, é indispensável definir um caso base, que estabelece a condição de parada da recursão.

Sem um caso base, a função continuará fazendo chamadas recursivas indefinidamente até que a pilha de execução (call stack) seja esgotada, causando um stack overflow.

Um exemplo muito famoso no estudo de função recursivas é o fatorial:

```C
int fatorial(int n) {
    // caso base
    if (n == 0)
        return 1;

    // chamada recursiva
    return n * fatorial(n - 1);
}
```

Sem o caso base, a função nunca pararia de chamar a si mesma, resultando em um stack overflow.

### Questão 7

R: Um exemplo para a função soliticada pode ser o seguinte:

```C
float calcularMedia(int arr[], int size) {
    // Verificação para array vazio ou tamanho negativo
    if (size <= 0) {
        printf("Erro: tamanho inválido (%d).\n", size);
        return 0.0;
    }

    int soma = 0;
    int *ptr = arr;         // ponteiro aponta para arr[0]
    int *fim = arr + size;  // sentinela:um além do último elemento

    while (ptr < fim) {
        soma += *prt;       // acumula o valor apontado
        ptr++;              // avança para o próxim elemento
    }

    return (float)soma / size; // evita divisão inteira
}
```

Uma observação interessante é que ao passar um array para uma função em C, o que trafega é o endereço do primeiro elemento, nunca uma cópia do array inteiro. Por isso não precisa do operador `&` na chamada da função.

### Questão 8

R: O erro é que a função `modificar` recebe um ponteiro para `valor` e altera diretamente o conteúdo do endereço apontado. Como o objetivo é não alterar a variável original e apenas mostrar seu valor, a função deve receber o valor por cópia (passagem por valor), e não um ponteiro. Assim, o trecho reescrito fica o seguinte:

```C
void modificar(int p) {
    p = 99; // Altera apenas a cópia local
}

// Código principal (main)
int valor = 10;
modificar(valor);
printf("%d", valor); // Imprime 10
```

### Questão 9

R: Para a solução desse problema, podemos pensar em uma estratégia usando dois ponteiros:

```plaintext
"C  A  S  A  \0"
  ↑           ↑
início        fim   → troca → avança ambos → para quando se cruzam

```

Essa técnica usa um ponteiro no início e outro no fim da string. A cada iteração eles trocam os caracteres apontados e se aproximam até se cruzarem, sem alocar nenhum byte extra.

Uma forma de implementar essa função é a seguinte:

```C
void reverterString(char *str) {
    if (str == NULL || *str == '\0') // string nula ou vazia
        return;

    char *inicio = str; // aponta para o 1º caractere
    char *fim = str + strlen(str) - 1; // aponta para o úçtimo (antes do \0)

    while (inicio < fim) {
        char temp = *inicio;
        *inicio = *fim;
        *fim = temp;

        inicio++;   // avança da esquerda para direita
        fim--;      // avança da direita pra esquerda
    }
}
```