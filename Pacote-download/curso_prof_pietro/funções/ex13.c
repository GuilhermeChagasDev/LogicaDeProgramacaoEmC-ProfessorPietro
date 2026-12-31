#include <stdio.h>

int fatorial(int n1){

    int i, fat, resultado = 1;

    for(i=1; i<=n1; i++){
        resultado = resultado * i;
    }
    return resultado;
}

int main(){

    int num, chamar_funcao;

    printf("Digite um numero: \n");
    scanf("%d", &num);

    chamar_funcao = fatorial(num);

    printf("O fatorial de %d = %d\n", num, chamar_funcao);

}