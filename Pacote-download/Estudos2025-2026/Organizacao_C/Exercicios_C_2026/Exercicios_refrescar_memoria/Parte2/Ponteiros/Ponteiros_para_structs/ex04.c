#include <stdio.h>
#include <string.h>

#define N 100

typedef struct Aluno{
    char nome[N];
    float nota1, nota2;
}Aluno;

void alterarNotas(Aluno *p){
    p->nota1 -= 2;
    p->nota2 -= 1;
}

int main(){

    Aluno aluno, *p;
    
    p = &aluno;
    strcpy(p->nome, "Guilherme Chagas");
    p->nota1 = 10;
    p->nota2 = 9.5;

    alterarNotas(p);

    printf("\n----------DADOS DO ALUNO----------\n");
    printf("Nome: %s\n", p->nome);
    printf("Nota 1: %.2f\n", p->nota1);
    printf("Nota 2: %.2f\n", p->nota2);

    return 0;
}