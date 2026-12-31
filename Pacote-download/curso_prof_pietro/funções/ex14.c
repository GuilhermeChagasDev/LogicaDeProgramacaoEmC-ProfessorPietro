#include <stdio.h>

int somaAteN(int n){
    int i, resultado = 0;

    for(i=1; i<=n; i++){
        resultado += i;
    }
    return resultado;
}

int main(){

    int num, chamar_funcao;

    printf("Digite um numero: \n");
    scanf("%d", &num);

    chamar_funcao = somaAteN(num);

    printf("A soma de de todos os numeros de 1 ate %d  = %d\n", num, chamar_funcao);

}