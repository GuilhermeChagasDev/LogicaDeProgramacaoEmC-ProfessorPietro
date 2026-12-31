#include <stdio.h>

void mostrarMenu(){
    printf("1 - Somar\n");
    printf("2 - Subtrair\n");
    printf("3 - Multiplicar\n");
    printf("4 - Dividir\n");
}

int somar(int n1, int n2){
    return n1 + n2;
}

int subtrair(int n1, int n2){
    return n1 - n2;
}

int multiplicar(int n1, int n2){
    return n1 * n2;
}

float dividir(int n1, int n2){
    return (float) n1 / n2;
}

int main(){

    int n1, n2, acao, chamar_funcao, continuar = 1;
    float chamar_funcaofloat;

    while(continuar == 1){
       
        printf("Digite um numero: \n");
        scanf("%d", &n1);
        printf("Digite outro numero: \n");
        scanf("%d", &n2);
       
        mostrarMenu();

        printf("Qual acao quer realizar? \n");
        scanf("%d", &acao);

        switch(acao){
            case 1:
                chamar_funcao = somar(n1, n2);
                printf("%d + %d = %d\n", n1, n2, chamar_funcao);
                break;
            case 2:
                chamar_funcao = subtrair(n1, n2);
                printf("%d - %d = %d\n", n1, n2, chamar_funcao);
                break;
            case 3:
                chamar_funcao = multiplicar(n1, n2);
                printf("%d X %d = %d\n", n1, n2, chamar_funcao);
                break;
            case 4:
                chamar_funcaofloat = dividir(n1, n2);
                printf("%d / %d = %.2f\n", n1, n2, chamar_funcaofloat);
                break;
            default:
                printf("Acao invalida!\n");
        }

        printf("Deseja continuar?(nao(0) sim(1))\n");
        scanf("%d", &continuar);
    }

    printf("Programa encerrado!\n");

}