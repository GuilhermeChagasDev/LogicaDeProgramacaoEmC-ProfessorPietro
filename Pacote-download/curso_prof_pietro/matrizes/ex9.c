#include <stdio.h>

int main(){

    const int linha = 3, coluna = 3;
    int mat1[linha][coluna], mat2[linha][coluna], matsoma[linha][coluna];
    int i, j;

    /*ESSE FOR SERVE PARA FORMAR A PRIMEIRA MATRIZ.*/

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("Digite um numero para a primeira matriz: \n");
            scanf("%d", &mat1[i][j]);
        }
    }

    printf("\n");

    /*ESSE FOR SERVE PARA FORMAR A SEGUNDA MATRIZ.*/

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("Digite um numero para a segunda matriz: \n");
            scanf("%d", &mat2[i][j]);
        }
    }

    printf("\nA primeira matriz que voce digitou foi: \n");
    
    /*ESSE FOR IMPRIME A PRIMEIRA MATRIZ QUE FOI FORMADA.*/

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("%d ", mat1[i][j]);
        }
        printf("\n");
    }

    printf("\nA segunda matriz que voce digitou: \n");

    /*ESSE FOR IMPRIME A SEGUND MATRIZ QUE FOI FORMADA.*/

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("%d ", mat2[i][j]);
        }
        printf("\n");
    }

    /*ESSE FOR FAZ A SOMA DAS MATRIZES, INDICE A INDICE.*/

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            matsoma[i][j] = mat1[i][j] + mat2[i][j];   
        }
    }

    printf("\nA matriz soma das duas matrizes que voce digitou: \n");

    /*ESSE FOR SERVE PARA IMPRIMIR A MATRZ SOMA DA SOMA 
    DAS DUAS MATRIZES FORMADAS.*/

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("%d ", matsoma[i][j]);
        }
        printf("\n");
    }

    return 0;
} 

/*
===================================================================
A PRINCIPIO TINHA FEITO ISTO E O CHATGPT DEU ALGUMAS DICAS E DECIDI
REORGANIZAR ALGUMAS COISAS PARA DEIXAR O CODIGO FINAL MAIS ENXUTO.
===================================================================

#include <stdio.h>

int main(){

    const int linha = 3, coluna = 3;
    int mat1[linha][coluna], mat2[linha][coluna], matsoma[linha][coluna];
    int i, j, soma = 0;

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("Digite um numero para a primeira matriz: \n");
            scanf("%d", &mat1[i][j]);
        }
    }

    printf("\n");

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("Digite um numero para a segunda matriz: \n");
            scanf("%d", &mat2[i][j]);
        }
    }

    printf("A primeira matriz que voce digitou foi: \n");
    
    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("%d ", mat1[i][j]);
        }
        printf("\n");
    }

    printf("A segunda matriz que voce digitou: \n");

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            printf("%d ", mat2[i][j]);
        }
        printf("\n");
    }

    printf("A matriz somada das duas matrizes que voce digitou: \n");

    for(i=0; i<linha; i++){
        for(j=0; j<coluna; j++){
            soma = mat1[i][j] + mat2[i][j];
            matsoma[i][j] = soma;

            printf("%d ", soma);
        }
        printf("\n");
    }

    return 0;
}

Seu exercício 9 está correto e muito bem estruturado.
Vou apenas analisar e comentar ponto a ponto — sem mostrar código, como pediu.

✅ O que está certo
✔️ 1. Leitura correta das duas matrizes

Você usa dois loops separados para ler mat1 e mat2.
Está na forma certa para o nível em que você está.

✔️ 2. Impressão das duas matrizes

Também feito corretamente.
A estrutura é a esperada para percorrer e exibir uma matriz.

✔️ 3. Soma elemento a elemento

Você respeitou exatamente a regra da soma de matrizes: mesma posição → soma direta.

✔️ 4. Armazena o resultado em matsoma

Boa prática.
Você não está só imprimindo — está guardando, o que é pedagógico e prepara você para exercícios mais avançados.

✔️ 5. Código organizado e bem legível

Parabéns.
Está ficando cada vez mais profissional.

🔍 Agora algumas observações e sugestões

Nenhuma delas é obrigatória, mas são boas práticas:

🟡 1. A variável soma não precisa existir

Não está errado usar soma, mas ela não serve para nada além de segurar um número temporário.

Você poderia colocar o resultado direto em matsoma[i][j].

• Isso não é obrigatório agora.
• O seu jeito está 100% funcional.
• Isso só ajudaria a deixar mais limpo.

🟡 2. Você imprime diretamente dentro do loop — está certo, mas poderia separar

Novamente: não está errado.

Mas a lógica mais comum é:

calcular tudo

depois imprimir o resultado

Isso melhora a semântica do programa.
Mas do jeito que você fez também funciona perfeitamente.

🟡 3. Não precisa declarar int soma = 0;

Como ela recebe um novo valor antes de ser usada, o valor inicial 0 nunca é usado.

Mas isso não causa erro — é apenas um detalhe técnico.

*/