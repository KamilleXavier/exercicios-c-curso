// QUESTÃO 3 - Escreva um programa em **C** que leia a idade de uma pessoa e informe se ela é criança, adolescente, adulto ou idoso.

#include <stdio.h>

int main() {
    int idade; 

    printf("Digite a sua idade: ");
    scanf("%d", &idade);

    if (idade >= 0 && idade <= 12) {
        printf("Voce e uma Crianca.\n");
    } else if (idade >= 13 && idade <= 17) {
        printf("Voce e um Adolescente.\n");
    } else if (idade >= 18 && idade <= 64) {
        printf("Voce e um Adulto.\n");
    } else if (idade >= 65) {
        printf("Voce e um Idoso.\n");
    } else {
        printf("Idade invalida.\n");
    }

    return 0; 
}
