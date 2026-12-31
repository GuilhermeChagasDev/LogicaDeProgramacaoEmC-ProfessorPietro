#include <string.h>
#include <stdio.h>
#include <stdlib.h>

#define N 50

struct Carro{
    char modelo[N];
    int ano;
    float preco;
};

typedef struct Carro Carro;

int main(){

    const int quant = 5;
    Carro c[quant];
    int i, maisvelho = 0, maisnovo = 0, maiscaro = 0, maisbarato = 0;
    int imaisnovo = 0, imaisvelho = 0, imaisbarato = 0, imaiscaro = 0;
    float media = 0, mediadeprecos = 0;

    for(i=0; i<quant; i++){
        printf("Digite o modelo do carro: \n");
        fgets(c[i].modelo, N, stdin);
        c[i].modelo[strcspn(c[i].modelo, "\n")] = '\0';
        printf("Digite o ano: \n");
        scanf("%d", &c[i].ano);
        getchar();
        printf("Digite o preco: \n");
        scanf("%f", &c[i].preco);
        getchar();
    }

    printf("\n\nTodos os carros cadastrados: \n");

    for(i=0; i<quant; i++){
        printf("\t============================================\n");
        printf("\tModelo: %s\n", c[i].modelo);
        printf("\tAno: %d\n", c[i].ano);
        printf("\tPreco: %.2f\n", c[i].preco);
        printf("\t============================================\n");
    }
    
    maisbarato = c[0].preco;
    maiscaro = c[0].preco;
    maisnovo = c[0].ano;
    maisvelho = c[0].ano;

    for(i=0; i<quant; i++){
        if(maisbarato > c[i].preco){
            maisbarato = c[i].preco;
            imaisbarato = i;
        }

        if(maiscaro < c[i].preco){
            maiscaro = c[i].preco;
            imaiscaro = i;
        }

        if(maisnovo < c[i].ano){
            maisnovo = c[i].ano;
            imaisnovo = i;
        }
        if(maisvelho > c[i].ano){
            maisvelho = c[i].ano;
            imaisvelho = i;
        }
        
        media += c[i].preco;
    }

    mediadeprecos = media / quant;

    printf("\n\n\t=====================================\n");
    printf("\tO carro mais novo: \n");
    printf("\t=========================================\n");
    printf("\tModelo: %s\n", c[imaisnovo].modelo);
    printf("\tAno: %d\n", c[imaisnovo].ano);
    printf("\tPreco: %.2f\n", c[imaisnovo].preco);
    printf("\t=========================================\n");

    printf("\n\n\t=====================================\n");
    printf("\tO carro mais velho: \n");
    printf("\t=========================================\n");
    printf("\tModelo: %s\n", c[imaisvelho].modelo);
    printf("\tAno: %d\n", c[imaisvelho].ano);
    printf("\tPreco: %.2f\n", c[imaisvelho].preco);
    printf("\t=========================================\n");

    printf("\n\n\t=====================================\n");
    printf("\tO carro mais caro: \n");
    printf("\t=========================================\n");
    printf("\tModelo: %s\n", c[imaiscaro].modelo);
    printf("\tAno: %d\n", c[imaiscaro].ano);
    printf("\tPreco: %.2f\n", c[imaiscaro].preco);
    printf("\t=========================================\n");

    printf("\n\n\t=====================================\n"); 
    printf("\tO carro mais barato: \n");
    printf("\t=========================================\n");
    printf("\tModelo: %s\n", c[imaisbarato].modelo);
    printf("\tAno: %d\n", c[imaisbarato].ano);
    printf("\tPreco: %.2f\n", c[imaisbarato].preco);
    printf("\t=========================================\n");

    printf("\n\n\t=====================================\n");
    printf("\tA media de precos eh: %.2f\n", mediadeprecos);
    printf("\t=========================================\n");

    return 0;
}