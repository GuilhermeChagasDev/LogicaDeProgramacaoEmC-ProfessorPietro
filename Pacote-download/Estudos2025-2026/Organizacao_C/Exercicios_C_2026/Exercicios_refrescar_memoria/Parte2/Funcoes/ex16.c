#include <stdio.h>
#include <string.h>

#define TAM 50
#define N 5

struct Aluno{
    char nome[TAM];
    int idade;
    float nota1, nota2, nota3;
};

typedef struct Aluno Aluno;

float media_do_aluno(Aluno a){

    return (a.nota1 + a.nota2 + a.nota3) / 3;
}

int verificar_aprovacao(Aluno a){

    if(media_do_aluno(a) >= 7){
        return 1;
    }else{
        return 0;
    }
}

void mostrar_aluno(Aluno a){
    printf("---------------DADOS DO ALUNO---------------\n");
    printf("Nome: %s\n", a.nome);
    printf("Idade: %d\n", a.idade);
    printf("Primeira nota: %.2f\n", a.nota1);
    printf("Segunda nota: %.2f\n", a.nota2);
    printf("Terceira nota: %.2f\n", a.nota3);
    printf("--------------------------------------------\n");
}

int main(){

    Aluno a[N];

    for(int i=0; i<N; i++){

        printf("Digite o nome do(a) aluno(a):\n");
        fgets(a[i].nome, TAM, stdin);
        a[i].nome[strcspn(a[i].nome, "\n")] = '\0';

        printf("Digite a idade do(a) aluno(a):\n");
        scanf("%d", &a[i].idade);
        getchar();

        printf("Digite a primeira nota do(a) aluno(a):\n");
        scanf("%f", &a[i].nota1);
        printf("Digite a segunda nota do(a) aluno(a):\n");
        scanf("%f", &a[i].nota2);
        printf("Digite a terceira nota do(a) aluno(a):\n");
        scanf("%f", &a[i].nota3);
        getchar();
    }

    //LOOP PARA RODAR AS FUNCOES
    for(int i=0; i<N; i++){

        mostrar_aluno(a[i]);
        printf("Media do aluno: %.2f\n", media_do_aluno(a[i]));

        int aprovacao = verificar_aprovacao(a[i]);

        if(aprovacao == 1){
            printf("--------------------------------------------\n");
            printf("Aluno aprovado!\n");
            printf("--------------------------------------------\n");
        }else{
            printf("--------------------------------------------\n");
            printf("Aluno reprovado!\n");
            printf("--------------------------------------------\n");
        }

    }

    printf("---------------MAIOR MEDIA ENTRE OS ALUNOS---------------\n");
    float maior_media = media_do_aluno(a[0]);

    for(int i=1; i<N; i++){
        if(media_do_aluno(a[i]) > maior_media){
            maior_media = media_do_aluno(a[i]);
        }
    }
    printf("A maior media entre os alunos foi: %.2f\n", maior_media);
    printf("---------------------------------------------------------\n");

    return 0;
}