#include <stdio.h>

int main(){

    int N, contador = 0;

    printf("Digite um numero:\n");
    scanf("%d", &N);

    for(int i=1; i<=N; i++){
        if(i % 3 == 0 && i % 5 == 0){
            contador++;
        }
    }

    printf("Entre 1 e %d temos %d divisiveis por 3 e 5 simultaneamente\n", N, contador);

    return 0;
}