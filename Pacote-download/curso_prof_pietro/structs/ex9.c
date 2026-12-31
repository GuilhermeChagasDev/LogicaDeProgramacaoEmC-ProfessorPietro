#include <string.h>
#include <stdio.h>
#include <stdlib.h>

#define N 50

struct Aluno{
    char nome[N];
    float nota1, nota2, nota3, media;
};

typedef struct Aluno Aluno;

int main(){

    int i; 
    const int quant = 3;
    Aluno a[quant];

    for(i=0; i<quant; i++){
        printf("Digite o nome do(a) Aluno(a): \n");
        fgets(a[i].nome, N, stdin);
        a[i].nome[strcspn(a[i].nome, "\n")] = '\0';
        printf("Digite a primeira nota: \n");
        scanf("%f", &a[i].nota1);
        getchar();
        printf("Digite a segunda nota: \n");
        scanf("%f", &a[i].nota2);
        getchar();
        printf("Digite a terceira nota: \n");
        scanf("%f", &a[i].nota3);
        getchar();

        a[i].media = (a[i].nota1 + a[i].nota2 + a[i].nota3) / 3;

    }

    printf("\n\nTodos os alunos cadastrados: \n");

    for(i=0; i<quant; i++){
        printf("\t=====================================\n");
        printf("\tNome: %s\n", a[i].nome);
        printf("\tSua primeira nota: %.2f\n", a[i].nota1);
        printf("\tSua segunda nota: %.2f\n", a[i].nota2);
        printf("\tSua terceira nota: %.2f\n", a[i].nota3);
        printf("\tSua media: %.2f\n", a[i].media);
        printf("\t=====================================\n");
    }

    printf("\n\nAlunos aprovados: \n");

    for(i=0; i<quant; i++){
        if(a[i].media >= 6){
            printf("\t=====================================\n");
            printf("\tNome: %s\n", a[i].nome);
            printf("\tSua primeira nota: %.2f\n", a[i].nota1);
            printf("\tSua segunda nota: %.2f\n", a[i].nota2);
            printf("\tSua terceira nota: %.2f\n", a[i].nota3);
            printf("\tSua media: %.2f\n", a[i].media);
            printf("\t=====================================\n");
        }
    }

    return 0;
}