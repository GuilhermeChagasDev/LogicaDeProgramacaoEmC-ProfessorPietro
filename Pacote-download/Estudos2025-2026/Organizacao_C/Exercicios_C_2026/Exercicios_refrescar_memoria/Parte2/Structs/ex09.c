#include <stdio.h>
#include <string.h>

#define TAM 50

struct Jogador{
    char nome[TAM];
    int idade, numero_da_camisa, qtd_gols;
};

typedef struct Jogador Jogador;

int main(){

    Jogador j[5];
    char jogador_mais_gols[TAM], jogador_menos_gols[TAM];
    int mais_gols, menos_gols, gols_total = 0, qtd_jogador_mais10gols = 0;
    float media_de_gols;

    for(int i=0; i<5; i++){
        printf("Digite o nome do jogador:\n");
        fgets(j[i].nome, TAM, stdin);
        j[i].nome[strcspn(j[i].nome, "\n")] = '\0';

        printf("Digite a idade do jogador:\n");
        scanf("%d", &j[i].idade);
        getchar();

        printf("Digite o numero da camisa:\n");
        scanf("%d", &j[i].numero_da_camisa);

        printf("Digite a quantidade de gols do jogador:\n");
        scanf("%d", &j[i].qtd_gols);
        getchar();
        gols_total += j[i].qtd_gols;
    }

    printf("---------------DADOS DOS JOGADORES---------------\n");
    for(int i=0; i<5; i++){
        printf("Nome: %s\n", j[i].nome);
        printf("Idade: %d\n", j[i].idade);
        printf("Numero da camisa: %d\n", j[i].numero_da_camisa);
        printf("Quantidade de gols: %d\n", j[i].qtd_gols);
        printf("-------------------------------------------------\n");
    }

    mais_gols = j[0].qtd_gols;
    menos_gols = j[0].qtd_gols;
    strcpy(jogador_mais_gols, j[0].nome);
    strcpy(jogador_menos_gols, j[0].nome);

    for(int i=0; i<5; i++){

        if(j[i].qtd_gols > mais_gols){
            strcpy(jogador_mais_gols, j[i].nome);
            mais_gols = j[i].qtd_gols;
        }

        if(j[i].qtd_gols < menos_gols){
            strcpy(jogador_menos_gols, j[i].nome);
            menos_gols = j[i].qtd_gols;
        }

        if(j[i].qtd_gols > 10){
            qtd_jogador_mais10gols++;
        }
    }

    media_de_gols = (float)gols_total / 5;

    printf("---------------RELATORIO FINAL DOS JOGADORES---------------\n");
    printf("Jogador com mais gols: %s\n", jogador_mais_gols);
    printf("Jogador com menos gols: %s\n", jogador_menos_gols);
    printf("Media de gols: %.2f\n", media_de_gols);
    printf("Jogadores com mais de 10 gols: %d\n", qtd_jogador_mais10gols);
    printf("-----------------------------------------------------------\n");
    
    return 0;
}