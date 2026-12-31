#include <stdio.h>

void mostrarNumero(int num1){
    printf("O numero digitado foi: %d\n", num1);
}

int main(){

    int n1;

    printf("Digite um numero: \n");
    scanf("%d", &n1);

    mostrarNumero(n1);

}