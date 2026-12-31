#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define N 6

void lista_sequencial(){
    
    int i, numero_digitado, lista[N] = {1, 2, 3, 4};

    printf("Digite um numero: \n");
    scanf("%d", &numero_digitado);

    for(i=0; i<N; i++){
        if(numero_digitado == lista[i]){
            printf("Numero nao pode ser inserido.\n");
            break;
        }else if(numero_digitado > lista[i]){
            lista[i + 1] = lista[i];
            lista[i] = numero_digitado;
        }
            
    }

    for(i=0; i<N; i++){
        printf("%d ", lista[i]);
    }
    
}

int main(){

    int i, chamar_funcao;

    lista_sequencial();
    
}