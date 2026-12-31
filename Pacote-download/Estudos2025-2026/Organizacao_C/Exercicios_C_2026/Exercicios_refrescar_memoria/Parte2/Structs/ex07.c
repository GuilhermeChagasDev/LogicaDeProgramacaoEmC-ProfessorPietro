#include <stdio.h>
#include <string.h>

#define TAM 50

struct Pessoa{
    char nome[TAM];
    int idade;
};

typedef struct Pessoa Pessoa;

int main(){

    Pessoa p[5];
    char procura[TAM];
    int verificacao;

    for(int i=0; i<5; i++){
        printf("Digite o nome da pessoa:\n");
        fgets(p[i].nome, TAM, stdin);
        p[i].nome[strcspn(p[i].nome, "\n")] = '\0';

        printf("Digite a idade da pessoa:\n");
        scanf("%d", &p[i].idade);
        getchar();
    }

    printf("Informe o nome da Pessoa que deseja procurar:\n");
    fgets(procura, TAM, stdin);
    procura[strcspn(procura, "\n")] = '\0';

    for(int i=0; i<5; i++){
        verificacao = strcmp(p[i].nome, procura);
        if(verificacao == 0){
            printf("------------------------------\n");
            printf("Pessoa encontrada!\n");
            printf("Nome: %s\n", p[i].nome);
            printf("Idade: %d\n", p[i].idade);
            printf("------------------------------\n");
            break;
        }
    }

    if(verificacao != 0){
        printf("------------------------------\n");
        printf("Pessoa nao encontrada!\n");
        printf("------------------------------\n");
    }

    return 0;
}