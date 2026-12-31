#include <stdio.h>

int contarImpares(int n1){
    int i, contador = 0;

    for(i=1; i<=n1; i++){
        if(i % 2 == 1){
            contador += 1;
        }
    }
    return contador;
}
    

int main(){

    int num, chamar_funcao;

    printf("Digite um numero: \n");
    scanf("%d", &num);

    chamar_funcao = contarImpares(num);

    printf("De 1 ate %d ha %d numeros impares. \n", num, chamar_funcao);

}