// QUESTÃO 3 - Escreva um programa em C que leia dois números, receba a operação desejada (+, -, \*, /) e exiba o resultado do cálculo, tratando também o caso de divisão por zero.

#include <stdio.h>

int main() {
    float num1, num2;
    char operacao;
    float resultado;

    printf("Digite o primeiro numero: ");
    scanf("%f", &num1);


    printf("Digite o segundo numero: ");
    scanf("%f", &num2);

    printf("Digite a operacao desejada (+, -, *, /): ");
    scanf(" %c", &operacao); 

    switch (operacao) {
        case '+':
            resultado = num1 + num2;
            printf("Resultado: %.2f\n", resultado);
            break;
        case '-':
            resultado = num1 - num2;
            printf("Resultado: %.2f\n", resultado);
            break;
        case '*':
            resultado = num1 * num2;
            printf("Resultado: %.2f\n", resultado);
            break;
        case '/':
            if (num2 != 0) {
                resultado = num1 / num2;
                printf("Resultado: %.2f\n", resultado);
            } else {
                printf("Erro: Divisao por zero nao é permitida.\n");
            }
            break;
        default:
            printf("Operacao invalida.\n");
            break;
    }

    return 0;
}
