#include <stdio.h>

int main () {
    int numeros[10]; 
    /*Isso é uma Array, o 10 ali define que podemos guardar 10 valores distintos
     mas inteiros.*/
                    //0, 1, 2
    int valores[3] = {3, 2, 5}; /*Alocando diferentes números em ordem da esquerda para a direita.*/

    valores[2] = 7; /*Mudando o espaço 2 e colocando outro número no lugar.*/

    printf("%d\n", valores[0, 1, 2]);

                 //0, 1, 2, 3, 4
    int notas[] = {5, 7, 5, 8, 29};
    printf("%d\n", notas[0]);

    numeros[0] = 10; /*Alocando o número 10 na posição 0.*/
    numeros[4] = 29; 

    int indice;
    /*Definindo um For para 1ue o usuário definia o índice e a quantidade de espaço da array.*/
    for (indice = 0; indice < 10; indice++) {
        printf("Digite o número inteiro: ");
        scanf("%d/n", &numeros[indice]);
        printf("%d\n", indice);
    }
    
    int tamanho = sizeof(numeros) / sizeof(numeros[0]);
    /* Função para descobrir a quantidade ("tamanho de") de números dentro de uma array e 
    retornar o valor da posição 0 (naquele depois da barra) e dividir o tamanho pelo número da
    posição 0 (a barra divide no caso).
    Exemplo: tamanho = 50 número[0] = 10 e posiçãoMax = 5 */ 

    for (indice = 0; indice < tamanho; indice++) {
        printf("%d\n", numeros[indice]);
    }
    
    printf("%d\n", tamanho);

    /* printf("%d\n", numeros[0]);
    printf("%d\n", numeros[1]);
    printf("%d\n", numeros[2]);
    printf("%d\n", numeros[3]);
    printf("%d\n", numeros[4]); */

    return 0;
}
