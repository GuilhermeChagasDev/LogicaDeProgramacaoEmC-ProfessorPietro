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

    Aluno a[5];
    int qtd_aprovados = 0, qtd_reprovados = 0;
    float maior_media, menor_media, media[5];

    for(int i=0; i<5;i++){
        printf("Digite o nome do Aluno:\n");
        fgets(a[i].nome, TAM, stdin);
        a[i].nome[strcspn(a[i].nome, "\n")] = '\0';

        printf("Digite a idade do Aluno:\n");
        scanf("%d", &a[i].idade);
        
        printf("Digite a primeira nota do Aluno:\n");
        scanf("%f", &a[i].n1);
        printf("Digite a segunda nota do Aluno:\n");
        scanf("%f", &a[i].n2);
        printf("Digite a terceira nota do Aluno:\n");
        scanf("%f", &a[i].n3);
        getchar();

        media[i] = (a[i].n1 + a[i].n2 + a[i].n3) / 3;
    }

    maior_media = media[0];
    menor_media = media[0];

    for(int i=1; i<5; i++){
        if(media[i] > maior_media){
            maior_media = media[i];
        }

        if(media[i] < menor_media){
            menor_media = media[i];
        }

        if(media[i] >= 7){
            qtd_aprovados++;
        }else{
            qtd_reprovados++;
        }
    }

    printf("---------DADOS DOS ALUNOS---------\n");
    for(int i=0; i<5; i++){
        printf("Media do(a) aluno(a) %s: %.2f\n", a[i].nome, media[i]);
    }

    printf("----------------------------------\n");
    printf("Maior media: %.2f\n", maior_media);
    printf("Menor media: %.2f\n", menor_media);
    printf("Quantidade de alunos aprovados: %d\n", qtd_aprovados);
    printf("Quantidade de alunos reprovados: %d\n", qtd_reprovados);
    printf("----------------------------------\n");

    return 0;
}