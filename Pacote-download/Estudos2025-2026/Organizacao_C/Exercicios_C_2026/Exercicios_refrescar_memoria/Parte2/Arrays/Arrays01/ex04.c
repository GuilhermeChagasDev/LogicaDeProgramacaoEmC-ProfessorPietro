#include <stdio.h>

int main(){

    float n[6], somador = 0, media;

    for(int i=0; i<6; i++){
        printf("Digite um numero:\n");
        scanf("%f", &n[i]);
        somador += n[i];
    }

    media = somador / 6;

    printf("Media: %.2f\n", media);

    return 0;
}