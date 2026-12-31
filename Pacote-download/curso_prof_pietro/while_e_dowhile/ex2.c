#include <stdio.h>

int main(){

    int numero = 1;
    int i = 0;

    while(numero != 0){
        printf("Digite um numero: (0 para parar a soma)\n");
        scanf("%d", &numero);
        i = i + numero;
    }

    printf("Soma total = %d", i);

    return 0;
}

/*A variável i funciona como um acumulador. Ela começa em 0 e,
a cada número digitado, soma esse valor ao total acumulado.
O loop continua enquanto o usuário não digitar 0.
Quando 0 é digitado, o loop termina e mostramos a soma total.*/
