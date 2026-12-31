#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define N 50

struct pessoa{
    int idade;
    float peso;
    char nome[N];
};

typedef struct pessoa pessoa;

int main(){

    const int quant = 5;
    pessoa p[quant];
    int i, nome_verificado, achou = 0;
    char verificar_nome[N];

    for(i=0; i<quant; i++){
        printf("Digite um nome: \n");
        fgets(p[i].nome, N, stdin);
        p[i].nome[(strcspn(p[i].nome, "\n"))] = '\0';
        printf("Digite a idade: \n");
        scanf("%d", &p[i].idade);
        getchar();
        printf("Digite o peso: \n");
        scanf("%f", &p[i].peso);
        getchar();
    }

    printf("Digite um nome para verificar: \n");
    fgets(verificar_nome, N, stdin);
    verificar_nome[strcspn(verificar_nome, "\n")] = '\0';

    for(i=0; i<quant; i++){
        nome_verificado = strcmp(verificar_nome, p[i].nome);
        if(nome_verificado == 0){
            printf("\t===========================================\n");
            printf("\tNome: %s\n", p[i].nome);
            printf("\tIdade: %d\n", p[i].idade);
            printf("\tPeso: %.2f\n", p[i].peso);                
            printf("\t===========================================\n");
            achou = 1;
            break;
        }
    }
        
    if(achou == 0){
        printf("\t===========================================\n");
        printf("\t            Nome nao encontrado!           \n");
        printf("\t===========================================\n");
    }
     
    return 0;
}