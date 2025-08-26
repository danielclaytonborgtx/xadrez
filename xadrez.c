#include <stdio.h>

// ============================
// Funções Recursivas
// ============================

// Torre: Move-se horizontal ou verticalmente.
// Aqui vamos simular 5 casas para a direita usando recursão.
void moverTorre(int casas) {
    if (casas <= 0) return; // Condição de parada
    printf("Torre: Direita\n");
    moverTorre(casas - 1);  // Chamada recursiva diminuindo uma casa
}

// Rainha: Move-se em todas as direções.
// Simulando 8 casas para a esquerda usando recursão.
void moverRainha(int casas) {
    if (casas <= 0) return;
    printf("Rainha: Esquerda\n");
    moverRainha(casas - 1);
}

// Bispo: Move-se na diagonal. 
// Aqui combinamos recursividade com loops aninhados:
// Loop externo: vertical (cima), loop interno: horizontal (direita)
void moverBispo(int casasVertical, int casasHorizontal) {
    if (casasVertical <= 0) return;
    
    for (int i = 0; i < casasHorizontal; i++) {
        printf("Bispo: Cima, Direita\n");
    }

    // Chamada recursiva diminuindo o movimento vertical
    moverBispo(casasVertical - 1, casasHorizontal);
}

// ============================
// Movimento do Cavalo
// ============================
// Cavalo se move em "L": duas casas para cima e uma para a direita
// Vamos usar loops aninhados com controle de fluxo
void moverCavalo(int movimentos) {
    int movRealizados = 0;

    for (int vertical = 0; vertical < movimentos; vertical++) {
        for (int horizontal = 0; horizontal < 1; horizontal++) {
            if (movRealizados >= movimentos) break; // Sai se atingiu número de movimentos
            printf("Cavalo: Cima, Cima, Direita\n");
            movRealizados++;
        }
    }
}

// ============================
// Função Principal
// ============================
int main() {
    // Quantidade de casas/movimentos
    int casasTorre = 5;
    int casasBispoVertical = 5;
    int casasBispoHorizontal = 1; // Uma casa diagonal a cada chamada
    int casasRainha = 8;
    int movimentosCavalo = 3;

    // Movimento da Torre
    printf("Movimento da Torre:\n");
    moverTorre(casasTorre);

    printf("\n");

    // Movimento do Bispo
    printf("Movimento do Bispo:\n");
    moverBispo(casasBispoVertical, casasBispoHorizontal);

    printf("\n");

    // Movimento da Rainha
    printf("Movimento da Rainha:\n");
    moverRainha(casasRainha);

    printf("\n");

    // Movimento do Cavalo
    printf("Movimento do Cavalo:\n");
    moverCavalo(movimentosCavalo);

    return 0;
}
