#include <stdio.h>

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

void mostrarMenu(){
    printf("1 - Somar\n");
    printf("2 - Subtrair\n");
    printf("3 - Multiplicar\n");
    printf("4 - Dividir\n");
}

int main(){

    int num1, num2, opcao, chamar_funcao;
    float chamar_funcaofloat;

    mostrarMenu();

    printf("Digite um numero: \n");
    scanf("%d", &num1);
    printf("Digite outro numero: \n");
    scanf("%d", &num2);

    printf("Qual acao voce deseja realizar? \n");
    scanf("%d", &opcao);

    switch(opcao){
        case 1:
            chamar_funcao = somar(num1, num2);
            printf("A soma de %d e %d  = %d\n", num1, num2, chamar_funcao);
            break;
        case 2:
            chamar_funcao = subtrair(num1, num2);
            printf("A subtracao de %d por %d  = %d\n", num1, num2, chamar_funcao);
            break;
        case 3:
            chamar_funcao = multiplicar(num1, num2);
            printf("A multiplicacao de %d por %d = %d\n", num1, num2, chamar_funcao);
            break;
        case 4:
            chamar_funcaofloat = dividir(num1, num2);
            printf("A divisao de %d por %d = %.2f\n", num1, num2, chamar_funcaofloat);
            break;
        default:
            printf("Operacao invalida!\n");
            break;
    }

    /*
    if(opcao == 1){
        chamar_funcao = somar(num1, num2);
        printf("A soma de %d e %d  = %d\n", num1, num2, chamar_funcao);
    }else if(opcao == 2){
        chamar_funcao = subtrair(num1, num2);
        printf("A subtracao de %d por %d  = %d\n", num1, num2, chamar_funcao);
    }else if(opcao == 3){
        chamar_funcao = multiplicar(num1, num2);
        printf("A multiplicacao de %d por %d = %d\n", num1, num2, chamar_funcao);
    }else if(opcao == 4){
        chamar_funcaofloat = dividir(num1, num2);
        printf("A divisao de %d por %d = %.2f\n", num1, num2, chamar_funcaofloat);
    }else{
        printf("Operacao invalida!\n");
    }
    */

}