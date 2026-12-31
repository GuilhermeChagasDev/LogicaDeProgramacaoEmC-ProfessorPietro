#include <stdio.h>
#include <stdlib.h>

int main(){

    int tam_inicial = 5;
    int *p = malloc(tam_inicial * sizeof(int));

    if(p == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    printf("Endereco armazenado em p: %p\n", (void*)p);
    
    int tam_novo = 100;
    int *temp = realloc(p, tam_novo * sizeof(int));

    if(temp != NULL){
        p = temp;
    }else{
        printf("ERRO: Sem memoria!\n");
        free(p);
        exit(1);
    }

    printf("Endereco armazenado em p apos realloc: %p\n", (void *)p);

    free(p);

    return 0;
}

/*
O endereço precisa obrigatoriamente mudar?
Nao, o realloc pode conseguir aumentar o bloco no mesmo lugar na memoria,
se houver espaço suficiente depois do bloco atual, ele pode simplesmente
aumentar ali mesmo.

O endereço precisa obrigatoriamente permanecer igual?
Nao, se nao houver espaço suficiente ao lado do bloco atual, o realloc pode
precisar encontrar outra regiao maior.

Por que o realloc pode devolver outro endereço?
Porque pode não existir espaço livre suficiente logo após o bloco atual
para aumentá-lo no mesmo local. Nesse caso, o realloc pode reservar
outro bloco maior em outro endereço e preservar os dados existentes.
*/