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
    int maior_idade, menor_idade;
    char mais_velha[TAM], mais_nova[TAM];

    for(int i=0; i<5; i++){
        printf("Digite o nome da pessoa:\n");
        fgets(p[i].nome, TAM, stdin);
        p[i].nome[strcspn(p[i].nome, "\n")] = '\0';

        printf("Digite a idade da pessoa:\n");
        scanf("%d", &p[i].idade);
        getchar();
    }

    maior_idade = p[0].idade;
    menor_idade = p[0].idade;
    strcpy(mais_velha, p[0].nome);
    strcpy(mais_nova, p[0].nome);
    

    for(int i=1;i<5; i++){
        if(p[i].idade > maior_idade){
            strcpy(mais_velha, p[i].nome);
            maior_idade = p[i].idade;
        }

        if(p[i].idade < menor_idade){
            strcpy(mais_nova, p[i].nome);
            menor_idade = p[i].idade;
        }
    }

    printf("A pessoa mais velha eh %s\n", mais_velha);
    printf("A pessoa mais nova eh %s\n", mais_nova);
    printf("A maior idade eh %d\n", maior_idade);
    printf("A menor idade eh %d\n", menor_idade);

    return 0;
}