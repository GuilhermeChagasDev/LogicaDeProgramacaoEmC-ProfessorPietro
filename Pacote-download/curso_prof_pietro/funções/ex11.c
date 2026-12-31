#include <stdio.h>

int maior(int n1, int n2, int n3){
    int maior_numero = n1;

    if(n2 > maior_numero){
        maior_numero = n2;
    }
    
    if(n3 > maior_numero){
        maior_numero = n3;
    }
    return maior_numero;
}

int main(){

    int num1, num2, num3, chamar_funcao;

    printf("Digite um numero: \n");
    scanf("%d", &num1);
    printf("Digite um segundo numero: \n");
    scanf("%d", &num2);
    printf("Digite um terceiro numero: \n");
    scanf("%d", &num3);

    chamar_funcao = maior(num1, num2, num3);
    
    printf("O maior numero entre %d, %d e %d = %d\n", num1, num2, num3, chamar_funcao);

}