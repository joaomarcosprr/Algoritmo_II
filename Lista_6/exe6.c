#include <stdio.h>
#include <stdlib.h>

int encontrar_porta(int posicao_porta) {
    int posicao_atual = 0;
    int passos_totais = 0;
    int alcance = 1;
    int direcao = 1;

    if (posicao_atual == posicao_porta) {
        return passos_totais;
    }

    while (1) {
        int destino = direcao * alcance;

        while (posicao_atual != destino) {
            posicao_atual += direcao;
            passos_totais++;

            if (posicao_atual == posicao_porta) {
                return passos_totais;
            }
        }

        direcao *= -1;
        alcance *= 2;
    }
}

int main() {
    int porta = -10;
    int passos = encontrar_porta(porta);

    printf("Porta na posicao %d encontrada em %d passos (Complexidade O(n)).\n", porta, passos);

    return 0;
}