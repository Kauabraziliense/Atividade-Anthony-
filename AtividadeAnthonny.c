#include <stdio.h>

void mostrarBinario(unsigned char numero) {
    int posicao = 7;

    while (posicao >= 0) {
        printf("%d ", (numero >> posicao) & 1);
        posicao--;
    }

    printf("\n");
}

int main() {
    unsigned char valor = 170;
    unsigned char mascaraAND = 127;
    unsigned char mascaraOR = 1;
    unsigned char valorXOR = 171;
    signed char valorNegativo = -86;

    printf("Original:           ");
    mostrarBinario(valor);

    printf("AND :     ");
    mostrarBinario(valor & mascaraAND);

    printf("OR :         ");
    mostrarBinario(valor | mascaraOR);

    printf("XOR :   ");
    mostrarBinario(valor ^ valorXOR);

    printf("Shift Logico:       ");
    mostrarBinario(valor >> 1);

    printf("Shift Aritmetico:   ");
    mostrarBinario((unsigned char)(valorNegativo >> 1));

    unsigned char rotacaoEsquerda;
    rotacaoEsquerda = (valor << 1) | (valor >> 7);

    printf("Shift Circular:     ");
    mostrarBinario(rotacaoEsquerda);
}
