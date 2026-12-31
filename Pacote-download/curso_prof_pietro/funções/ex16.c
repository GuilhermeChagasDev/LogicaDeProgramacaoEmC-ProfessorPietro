#include <stdio.h>

int maiorElemento(int vetor[], int tam_vetor){
    int i, maior = vetor[0];

    for(i=1; i<tam_vetor; i++){
        if(maior < vetor[i]){
            maior = vetor[i];
        }
    }
    return maior;
}

int main(){

    int i, tamanho, chamar_funcao;

    printf("Digite o tamanho do vetor: \n");
    scanf("%d", &tamanho);

    int num[tamanho];

    for(i=0; i<tamanho; i++){
        printf("Digite um numero: \n");
        scanf("%d", &num[i]);
    }

    chamar_funcao = maiorElemento(num, tamanho);

    printf("O maior numero dos digitados eh: %d\n", chamar_funcao);

}