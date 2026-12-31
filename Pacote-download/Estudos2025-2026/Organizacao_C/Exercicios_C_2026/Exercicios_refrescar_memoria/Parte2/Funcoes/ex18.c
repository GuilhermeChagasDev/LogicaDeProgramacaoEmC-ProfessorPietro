#include <stdio.h>
#include <string.h>

#define TAM 50
#define N 5

struct Jogador{
    char nome[TAM];
    int idade, numero_camisa, gols;
};

typedef struct Jogador Jogador;

Jogador cadastrar_jogador(Jogador j){
    printf("------------------------------\n");
    printf("Digite o nome do jogador:\n");
    printf("------------------------------\n");
    fgets(j.nome, TAM, stdin);
    j.nome[strcspn(j.nome, "\n")] = '\0';

    printf("------------------------------\n");
    printf("Digite a idade do jogador:\n");
    printf("------------------------------\n");
    scanf("%d", &j.idade);
    getchar();

    printf("------------------------------\n");
    printf("Digite o numero da camisa do jogador:\n");
    printf("------------------------------\n");
    scanf("%d", &j.numero_camisa);
    getchar();

    printf("------------------------------\n");
    printf("Digite a quantidade de gols do jogador:\n");
    printf("------------------------------\n");
    scanf("%d", &j.gols);
    getchar();

    return j;
}

void listar_jogadores(Jogador j){
    printf("---------------DADOS DO JOGADOR---------------\n");
    printf("Nome: %s\n", j.nome);
    printf("Idade: %d\n", j.idade);
    printf("Numero da camisa: %d\n", j.numero_camisa);
    printf("Quantidade de gols: %d\n", j.gols);
    printf("----------------------------------------------\n");
}

void buscar_jogador_pelo_nome(Jogador j[], int tam){
    
    int encontrado = 0;
    char buscar_nome[TAM];

    printf("------------------------------\n");
    printf("Digite o nome que deseja buscar:\n");
    printf("------------------------------\n");
    fgets(buscar_nome, TAM, stdin);
    buscar_nome[strcspn(buscar_nome, "\n")] = '\0';
    
    for(int i=0; i<tam; i++){
        if(strcmp(buscar_nome, j[i].nome) == 0){
            printf("------------------------------\n");
            printf("Jogador encontrado!\n");
            printf("------------------------------\n");
            listar_jogadores(j[i]);
            encontrado = 1;
            break;
        }
    }

    if(encontrado == 0){
        printf("------------------------------\n");
        printf("Jogador nao encontrado!\n");
        printf("------------------------------\n");
    }
}

void achar_jogador_com_mais_gols(Jogador j[], int tam){
    int verifica_gols = j[0].gols, jogador_cmaisgols = 0;

    for(int i=1; i<tam; i++){
        if(j[i].gols > verifica_gols){
            verifica_gols = j[i].gols;
            jogador_cmaisgols = i; 
        }
    }

    listar_jogadores(j[jogador_cmaisgols]);
}

void achar_jogador_com_menos_gols(Jogador j[], int tam){
    int verifica_gols = j[0].gols, jogador_cmenosgols = 0;

    for(int i=1; i<tam; i++){
        if(j[i].gols < verifica_gols){
            verifica_gols = j[i].gols;
            jogador_cmenosgols = i;
        }
    }

    listar_jogadores(j[jogador_cmenosgols]);
}

float media_de_gols(Jogador j[], int tam){
    int soma_gols = 0;

    for(int i=0; i<tam; i++){
        soma_gols += j[i].gols;
    }

    return (float)soma_gols / tam;
}

void jogadores_com_mais_de10gols(Jogador j[], int tam){
    
    for(int i=0; i<tam; i++){
        if(j[i].gols > 10){
            listar_jogadores(j[i]);
        }
    }
}

int main(){

    Jogador j[N];
    int verificacao = 1;

    while(verificacao == 1){
        printf("=============================================\n");
        printf("1 - Cadastrar jogadores\n");
        printf("2 - Listar jogadores\n");
        printf("3 - Buscar jogador pelo nome\n");
        printf("4 - Mostrar jogador com mais gols\n");
        printf("5 - Mostrar jogador com menos gols\n");
        printf("6 - Mostrar media de gols\n");
        printf("7 - Mostrar jogadores comm mais de 10 gols\n");
        printf("0 - Sair\n");
        printf("=============================================\n");

        int opcao;

        printf("------------------------------\n");
        printf("Qual opcao voce deseja?\n");
        printf("------------------------------\n");
        scanf("%d", &opcao);
        getchar();

        switch(opcao){
            case 0:{
                verificacao = 0;
                printf("===================================\n");
                printf("Encerrando o sistema...\n");
                printf("===================================\n");
                break;
            }
            case 1:{
                printf("===============CADASTRO DE JOGADORES===============\n");
                for(int i=0; i<N; i++){
                    j[i] = cadastrar_jogador(j[i]);
                }
                printf("===================================================\n");
                break;
            }
            case 2:{
                printf("===============LISTA DE JOGADORES===============\n");
                for(int i=0; i<N; i++){
                    listar_jogadores(j[i]);
                }
                printf("================================================\n");
                break;
            }
            case 3:{
                    printf("===============BUSCAR JOGADOR PELO NOME===============\n");
                    buscar_jogador_pelo_nome(j, N);
                    printf("======================================================\n");
                break;
            }
            case 4:{
                printf("===============JOGADOR COM MAIS GOLS===============\n");
                achar_jogador_com_mais_gols(j, N);
                printf("===================================================\n");
                break;
            }
            case 5:{
                printf("===============JOGADOR COM MENOS GOLS===============\n");
                achar_jogador_com_menos_gols(j, N);
                printf("====================================================\n");
                break;
            }
            case 6:{
                printf("===================================\n");
                printf("Media de gols: %.2f\n", media_de_gols(j, N));
                printf("===================================\n");
                break;
            }
            case 7:{
                printf("===============JOGADORES COM MAIS DE 10 GOLS===============\n");
                jogadores_com_mais_de10gols(j, N);                
                printf("===========================================================\n");
                break;
            }
            default :{
                printf("===================================\n");
                printf("OPCAO INVALIDA\n");
                printf("===================================\n");
                break;
            }
        }
    }
}