#include <stdio.h>

int main(){

    int l1, l2, l3;

    printf("Digite o lado 1 do triangulo:\n");
    scanf("%d", &l1);
    printf("Digite o lado 2 do triangulo:\n");
    scanf("%d", &l2);
    printf("Digite o lado 3 do triangulo:\n");
    scanf("%d", &l3);

    if(l1 + l2 > l3 && l1 + l3  > l2 && l2 + l3 > l1){
        if(l1 == l2 && l1 == l3){
            printf("Triangulo Equilatero - Tres lados iguais\n");
        }else if(l1 == l2 || l1 == l3 || l3 == l2){
            printf("Triangulo Isosceles - Dois lados iguais\n");
        }else{
            printf("Triangulo Escaleno - Tres lados diferentes\n");
        }
    }else{
        printf("Nao forma um triangulo\n");
    }

    return 0;
}