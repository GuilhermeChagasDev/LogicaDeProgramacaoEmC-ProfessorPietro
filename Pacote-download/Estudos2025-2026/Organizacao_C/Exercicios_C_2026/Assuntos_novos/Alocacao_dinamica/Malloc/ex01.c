#include <stdio.h>

int main(){

    printf("Tamanho de bytes para char: %zu\n", sizeof(char));
    printf("Tamanho de bytes para int: %zu\n", sizeof(int));
    printf("Tamanho de bytes para float: %zu\n", sizeof(float));
    printf("Tamanho de bytes para double: %zu\n", sizeof(double));

    return 0;
}

/* Não. O tamanho de alguns tipos pode variar de acordo com a arquitetura
e a implementação do compilador. O sizeof informa o tamanho do tipo
naquela plataforma. */