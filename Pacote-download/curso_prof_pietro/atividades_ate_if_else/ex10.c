#include <stdio.h>
/*#define pi 3.14 . PODERIA UTILIZAR TAMBEM DESTA MANEIRA, MAS
NÃO É A MANEIRA MAIS INDICADA, USAR CONST É O IDEAL, POIS É TIPADO,
SEGURO E MAIS LEGÍVEL.*/

int main(){

    float raio, area;
    const float PI = 3.14;

    printf("Digite o valor do raio do circulo: \n");
    scanf("%f", &raio);

    area = PI * (raio * raio);

    printf("A area deste circulo = %.2f\n", area);

    return 0;
}