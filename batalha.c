#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM_TABULEIRO 5
#define NUM_NAVIOS 3

int main() {
    int tabuleiro[TAM_TABULEIRO][TAM_TABULEIRO] = {0}; // 0 = água, 1 = navio
    int tentativas = 0;
    int acertos = 0;
    int linha, coluna;
    int i, j;

    // Vai inicializa o gerador de números aleatórios::
    srand(time(NULL));

    // Vai colocar os navios aleatoriamente no tabuleiro::
    for (i = 0; i < NUM_NAVIOS; i++) {
        int l, c;
        do {
            l = rand() % TAM_TABULEIRO;
            c = rand() % TAM_TABULEIRO;
        } while (tabuleiro[l][c] == 1);
        tabuleiro[l][c] = 1;
    }

    printf("Bem-vindo ao Jogo da Batalha Naval (Estácio)!\n");
    printf("Tabuleiro: %dx%d. Existem %d navios escondidos.\n", TAM_TABULEIRO, TAM_TABULEIRO, NUM_NAVIOS);
    printf("Objetivo: Acerte todos os navios com o menor número de tentativas possível.\n");

    while (acertos < NUM_NAVIOS) {
        printf("\nDigite a linha (0-%d) e a coluna (0-%d): ", TAM_TABULEIRO-1, TAM_TABULEIRO-1);
        scanf("%d %d", &linha, &coluna);

        // Faz a verificação das coordenadas:
        if (linha < 0 || linha >= TAM_TABULEIRO || coluna < 0 || coluna >= TAM_TABULEIRO) {
            printf("Coordenadas inválidas! Tente novamente.\n");
            continue;
        }

        tentativas++;

        // Faz a verificação do tiro:
        if (tabuleiro[linha][coluna] == 1) {
            printf("BOOM! Você acertou um navio!\n");
            tabuleiro[linha][coluna] = 2;
            acertos++;
        } else if (tabuleiro[linha][coluna] == 2) {
            printf("Você já atirou aqui e acertou um navio!\n");
        } else {
            printf("XII! Você errou.\n");
            tabuleiro[linha][coluna] = -1;
        }
    }

    printf("\nParabéns! Você afundou todos os navios!\n");
    printf("Total de tentativas: %d\n", tentativas);

    return 0;
}