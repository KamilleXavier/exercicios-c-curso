// QUESTÃO 2 - Escreva um programa em **C** que leia três valores lógicos (0 para falso e 1 para verdadeiro) e informe se pelo menos dois deles são verdadeiros.

#include <stdio.h>

int main() {
    int a, b, c; 

    printf("Digite o primeiro valor (0 para falso, 1 para verdadeiro): ");
    scanf("%d", &a);

    printf("Digite o segundo valor (0 para falso, 1 para verdadeiro): ");
    scanf("%d", &b);

    printf("Digite o terceiro valor (0 para falso, 1 para verdadeiro): ");
    scanf("%d", &c);

    if ((a && b) || (a && c) || (b && c)) {
        printf("Pelo menos dois valores sao verdadeiros.\n");
    } else {
        printf("Menos de dois valores sao verdadeiros.\n");
    }

    return 0; 
}
