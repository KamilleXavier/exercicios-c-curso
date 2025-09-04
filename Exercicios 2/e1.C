// QUESTÃO 1 - Escreva um programa em **C** que leia dois números inteiros e exiba a soma, a subtração, a multiplicação e a divisão entre eles, tratando o caso de divisão por zero.

#include <stdio.h>

int main() {
    int num1, num2;

    printf("Digite o primeiro número inteiro: ");
    scanf("%d", &num1);

    printf("Digite o segundo número inteiro: ");
    scanf("%d", &num2);

    int soma = num1 + num2;
    printf("Soma: %d + %d = %d\n", num1, num2, soma);

    int subtracao = num1 - num2;
    printf("Subtração: %d - %d = %d\n", num1, num2, subtracao);

    int multiplicacao = num1 * num2;
    printf("Multiplicação: %d * %d = %d\n", num1, num2, multiplicacao);

    if (num2 != 0) {
        float divisao = (float)num1 / num2;
        printf("Divisão: %d / %d = %.2f\n", num1, num2, divisao);
    } else {
        printf("Divisão por zero não é permitida.\n");
    }

    return 0;
}
