#include <stdio.h>

int contaPares(int n){
    int i, contador = 0;

    for(i=1; i<=n; i++){
        if(i % 2 == 0){
            contador += 1;
        }
    }
    return contador;
}

int main(){

    int num, chamar_funcao;

    printf("Digite um numero: \n");
    scanf("%d", &num);

    chamar_funcao = contaPares(num);

    printf("De 1 a %d existem %d numeros pares", num, chamar_funcao);

}