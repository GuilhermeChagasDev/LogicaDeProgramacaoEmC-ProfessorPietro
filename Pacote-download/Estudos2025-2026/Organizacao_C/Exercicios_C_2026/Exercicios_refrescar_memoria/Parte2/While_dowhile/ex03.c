#include <stdio.h>

int main(){

    int n, opcao = 0, contador = 0, somador = 0;
    float media;

    do{
        printf("Digite um numero:\n");
        scanf("%d", &n);

        somador += n;
        contador++;

        printf("Deseja continuar? 1(sim), 0(nao)\n");
        scanf("%d", &opcao);

    }while(opcao == 1);

    media = ((float)somador / contador);

    printf("A soma: %d\n", somador);
    printf("Numeros digitados: %d\n", contador);
    printf("A media dos numeros digitados: %.2f\n", media);

    return 0;
}