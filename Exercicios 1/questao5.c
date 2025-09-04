// QUESTÃO 5 - Escreva um programa em **C** que leia um número inteiro e exiba a tabuada desse número de 1 a 10.

#include <stdio.h>

int main() {
    int numero;

    printf("Digite um numero inteiro para ver a tabuada: ");
    scanf("%d", &numero);

    printf("Tabuada de %d:\n", numero);
    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", numero, i, numero * i);
    }

    return 0;
}
