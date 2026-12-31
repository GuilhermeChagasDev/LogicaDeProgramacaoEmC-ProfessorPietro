#include <stdio.h>
#include <string.h>

#define N 100

typedef struct Pessoa{
    char nome[N];
    int idade;
    float peso;
}Pessoa;

int main(){

    Pessoa pessoa1, pessoa2, *p;

    strcpy(pessoa1.nome, "Guilherme");
    pessoa1.idade = 22;
    pessoa1.peso = 80;

    strcpy(pessoa2.nome, "Gloria");
    pessoa2.idade = 18;
    pessoa2.peso = 55;

    p = &pessoa1;

    printf("\n----------DADOS DA PESSOA 1----------\n");
    printf("Nome: %s\n", p->nome);
    printf("Idade: %d\n", p->idade);
    printf("Peso: %.2f\n", p->peso);

    p = &pessoa2;
    printf("\n----------DADOS DA PESSOA 2----------\n");
    printf("Nome: %s\n", p->nome);
    printf("Idade: %d\n", p->idade);
    printf("Peso: %.2f\n", p->peso);

    return 0;
}

/*
1. O ponteiro mudou de tipo?
Não, o ponteiro continua sendo do tipo Pessoa *.

2. O endereço armazenado nele mudou?
O endereço sim, pq pessoa1 tem um endereco e pessoa2 tem outro.

3. As duas structs precisam estar no mesmo endereço?
Não.

4. O que p->idade representa em cada momento?
p->idade representa o campo idade da Pessoa atualmente apontada por p.
*/