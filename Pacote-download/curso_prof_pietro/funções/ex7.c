#include <stdio.h>

float media(float nota1, float nota2, float nota3){
    return (nota1 + nota2 + nota3) / 3;
}

int main(){

    float n1, n2, n3, recebe_media;

    printf("Digite a primeira nota: \n");
    scanf("%f", &n1);
    printf("Digite a segunda nota: \n");
    scanf("%f", &n2);
    printf("Digite a terceira nota: \n");
    scanf("%f", &n3);

    recebe_media = media(n1, n2, n3);

    printf("A media das notas %.2f, %.2f, %.2f = %.2f\n", n1, n2, n3, recebe_media);

}