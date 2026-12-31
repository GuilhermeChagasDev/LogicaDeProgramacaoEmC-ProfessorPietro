#include <stdio.h>

int somarVetor(int vetor[], int tam_vetor){
    int i, resultado = 0;

    for(i=0; i<tam_vetor; i++){
        resultado += vetor[i];
    }
    return resultado;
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

    chamar_funcao = somarVetor(num, tamanho);

    printf("Resultado: %d\n", chamar_funcao);

}