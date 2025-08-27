//Nome: Valdir Ferreira Gomes

#include <stdio.h>

// CONSTANTES DE MOVIMENTO
#define MOV_BISPO 5
#define MOV_TORRE 5
#define MOV_RAINHA 8
#define MOV_CAVALO_1 2
#define MOV_CAVALO_2 1

// Função recursiva para movimentar o Bispo (diagonal superior direita)
void moverBispoRecursivo(int passos) {
    if (passos == 0) return;             // Condição de parada
    printf("Cima\n");                    // Move uma casa para cima
    printf("Direita\n");                // Move uma casa para direita
    moverBispoRecursivo(passos - 1);    // Chamada recursiva
}

// Função recursiva para movimentar a Torre (direita)
void moverTorreRecursiva(int passos) {
    if (passos == 0) return;
    printf("Direita\n");
    moverTorreRecursiva(passos - 1);
}

// Função recursiva para movimentar a Rainha (esquerda)
void moverRainhaRecursiva(int passos) {
    if (passos == 0) return;
    printf("Esquerda\n");
    moverRainhaRecursiva(passos - 1);
}

// Movimento avançado do Cavalo (L para cima + direita) com múltiplas variáveis
void moverCavaloAvancado() {
    printf("\n[MESTRE] Movimento do Cavalo (L para Cima e Direita):\n");

    int cima = 0, direita = 0;

    // Usando múltiplas variáveis no loop
    for (cima = 0, direita = 0; cima <= 2 && direita <= 1; cima++, direita++) {

        if (cima == 1) {
            continue;  // Pula a movimentação intermediária
        }

        printf("Cima\n");

        if (direita == 1) {
            break;  // Encerra o loop após dois passos
        }

        printf("Direita\n");
    }
}

// FUNÇÃO PRINCIPAL
int main() {

    // NÍVEL NOVATO - MOVIMENTOS COM LOOPS SIMPLES
    printf("NOVATO] Movimento do Bispo (for loop):\n");
    for (int i = 0; i < MOV_BISPO; i++) {
        printf("Cima\n");
        printf("Direita\n");
    }

    printf("\n[NOVATO] Movimento da Torre (while loop):\n");
    int j = 0;
    while (j < MOV_TORRE) {
        printf("Direita\n");
        j++;
    }

    printf("\n[NOVATO] Movimento da Rainha (do-while loop):\n");
    int k = 0;
    do {
        printf("Esquerda\n");
        k++;
    } while (k < MOV_RAINHA);


    // NÍVEL AVENTUREIRO - MOVIMENTO DO CAVALO EM L
    printf("\n[AVENTUREIRO] Movimento do Cavalo (L para Baixo e Esquerda):\n");

    for (int i = 0; i < MOV_CAVALO_1; i++) {
        printf("Baixo\n");

        int l = 0;
        while (l < MOV_CAVALO_2) {
            printf("Esquerda\n");
            l++;
        }
    }


    // NÍVEL MESTRE - RECURSÃO + LOOP AVANÇADO
    printf("\n[MESTRE] Movimento Recursivo do Bispo:\n");
    moverBispoRecursivo(MOV_BISPO);

    printf("\n[MESTRE] Movimento Recursivo da Torre:\n");
    moverTorreRecursiva(MOV_TORRE);

    printf("\n[MESTRE] Movimento Recursivo da Rainha:\n");
    moverRainhaRecursiva(MOV_RAINHA);

    moverCavaloAvancado();  // Movimento avançado do cavalo

    return 0;
}