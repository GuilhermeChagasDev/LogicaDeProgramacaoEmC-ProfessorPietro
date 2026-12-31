#include <stdio.h>
#include <string.h>

#define TAM 50

struct Aluno{
    char nome[TAM];
    int idade;
    float n1, n2, n3;
};

typedef struct Aluno Aluno;

int main(){

    float media;
    Aluno a;

    printf("Digite o nome do aluno:\n");
    fgets(a.nome, TAM, stdin);
    a.nome[strcspn(a.nome, "\n")] = '\0';
    
    printf("Digite sua idade:\n");
    scanf("%d", &a.idade);

    printf("Digite a primeira nota:\n");
    scanf("%f", &a.n1);
    printf("Digite a segunda nota:\n");
    scanf("%f",&a.n2);
    printf("Digite a terceira nota:\n");
    scanf("%f", &a.n3);

    media = (a.n1 + a.n2 + a.n3) / 3;

    printf("--------DADOS DO ALUNO--------\n");
    printf("Nome: %s\n", a.nome);
    printf("Idade: %d\n", a.idade);
    printf("Media: %.2f\n", media);
    if(media >= 7){
        printf("Situacao: Aprovado\n");
    }else{
        printf("Situacao: Reprovado\n");
    }
    printf("------------------------------\n");

    return 0;
}