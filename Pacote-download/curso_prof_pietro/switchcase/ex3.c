/*#include <stdio.h>

int main(){

    int nota;

    printf("Digite uma nota: \n");
    scanf("%d", &nota);

    switch(nota){
        case 0:
            printf("Reprovado\n");
            break;
        case 1:
            printf("Reprovado\n");
            break;
        case 2:
            printf("Reprovado\n");
            break;
        case 3:
            printf("Reprovado\n");
            break;
        case 4:
            printf("Reprovado\n");
            break;
        case 5:
            printf("Recuperacao\n");
            break;
        case 6:
            printf("Recuperacao\n");
            break;
        case 7:
            printf("Bom\n");
            break;
        case 8:
            printf("Bom\n");
            break;
        case 9:
            printf("Excelente\n");
            break;
        case 10:
            printf("Excelente\n");
            break;
        default:
            printf("Nota invalida\n");
            break;
    }

    return 0;
}

ESSE É O CODIGO QUE EU FIZ ANTES DA CORREÇÃO PELO CHATGPT, NA AULA NAO
TINHA SIDO INFORMADO QUE POSSO UTILIZAR VARIOS CASES, DESTA MANEIRA:*/

#include <stdio.h>

int main(){

    int nota;

    printf("Digite uma nota: \n");
    scanf("%d", &nota);

    switch(nota){
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            printf("Reprovado\n");
            break;

        case 5:
        case 6:
            printf("Recuperacao\n");
            break;

        case 7:
        case 8:
            printf("Bom\n");
            break;

        case 9:
        case 10:
            printf("Excelente\n");
            break;

        default:
            printf("Nota invalida\n");
            break;
    }

    return 0;
}

