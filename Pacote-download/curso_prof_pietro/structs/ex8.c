#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define N 50

struct contato{
    char nome[N], email[N], telefone[N];
};

typedef struct contato contato;

int main(){

    const int quant = 10;
    contato c[quant];
    int i, achou = 0;
    char opcao[N];

    for(i=0; i<quant; i++){
        printf("Digite o nome do contato: \n");
        fgets(c[i].nome, N, stdin);
        c[i].nome[strcspn(c[i].nome, "\n")] = '\0';
        printf("Digite o telefone do contato: \n");
        fgets(c[i].telefone, N, stdin);
        c[i].telefone[strcspn(c[i].telefone, "\n")] = '\0';
        printf("Digite o email do contato: \n");
        fgets(c[i].email, N, stdin);
        c[i].email[strcspn(c[i].email, "\n")] = '\0';
    }

    printf("\n\nContatos cadastrados: \n");

    for(i=0; i<quant; i++){
        printf("\t========================================\n");
        printf("\tNome: %s\n", c[i].nome);
        printf("\tTelefone: %s\n", c[i].telefone);
        printf("\tEmail: %s\n", c[i].email);
        printf("\t========================================\n");
    }
    
    printf("\n\nDigite o nome de qual contato voce quer exibir: \n");
    fgets(opcao, N, stdin);
    opcao[strcspn(opcao, "\n")] = '\0';
        
    for(i=0; i<quant; i++){
        if(strcmp(opcao, c[i].nome) == 0){
            printf("\t=====================================\n");
            printf("\tNome: %s\n", c[i].nome);
            printf("\tTelefone: %s\n", c[i].telefone);
            printf("\tEmail: %s\n", c[i].email);
            printf("\t=====================================\n");

            achou = 1;
            break;

        }
    }

    if(achou == 0){
        printf("\t====================================\n");
        printf("Contato nao encontrado!\n");
        printf("\t====================================\n");
    } 
    
    return 0;
}