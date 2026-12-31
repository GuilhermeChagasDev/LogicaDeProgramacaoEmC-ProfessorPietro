#include <stdio.h>

void mostrarMenu(){
    printf("1 - Somar\n");
    printf("2 - Subtrair\n");
    printf("3 - Multiplicar\n");
    printf("4 - Dividir\n");
}

int main(){

    int num;

    mostrarMenu();

    printf("Digite qual acao voce deseja realizar: \n");
    scanf("%d", &num);

}