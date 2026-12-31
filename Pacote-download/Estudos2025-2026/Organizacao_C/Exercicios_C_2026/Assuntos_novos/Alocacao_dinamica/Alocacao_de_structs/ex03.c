#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define N 100

typedef struct Aluno{
    char nome[N];
    float nota1, nota2;
}Aluno;

void alterarNotas(Aluno *p){
    p->nota1 -= 3;
    p->nota2 -= 2;
}

int main(){
    Aluno *p = malloc(sizeof(Aluno));

    if(p == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    printf("Digite o nome do aluno: ");
    fgets(p->nome, N, stdin);
    p->nome[strcspn(p->nome, "\n")] = '\0';

    printf("Digite a nota 1: ");
    scanf("%f", &p->nota1);

    printf("Digite a nota 2: ");
    scanf("%f", &p->nota2);

    alterarNotas(p);

    printf("\n----------DADOS DO ALUNO----------\n");
    printf("Nome: %s\n", p->nome);
    printf("Nota 1: %.2f\n", p->nota1);
    printf("Nota 2: %.2f\n", p->nota2);

    free(p);

    return 0;
}

/*
1. Foi necessário usar & ao passar o aluno para a função? Por quê?
Não, porque p já é do tipo Aluno * e já contém o endereço da struct.
Se você tivesse uma variável comum Aluno aluno, aí passaria &aluno.

2. Qual é o tipo do ponteiro recebido pela função?
Tipo Aluno *.

3. A função está alterando uma cópia ou a struct alocada dinamicamente?
Está alterando a própria struct alocada dinamicamente, porque o ponteiro
recebido aponta para aquele mesmo bloco de memória. Não é uma cópia da
struct.

*/