#include <stdio.h>
#include <stdbool.h>

bool eh_primo(int n, int *divisoes) {
    *divisoes = 0;
    if (n <= 1) {
        return false;
    }

    for (int i = 2; i < n; i++) {
        (*divisoes)++;
        if (n % i == 0) {
            return false;
        }
    }

    return true;
}

int main() {
    int testes[] = {2, 3, 4, 5, 6};
    int qtd = 5;
    int divisoes;

    for (int i = 0; i < qtd; i++) {
        int num = testes[i];
        bool res = eh_primo(num, &divisoes);
        printf("Entrada: %d | Saida: %s | Divisoes realizadas: %d\n",
               num, res ? "Primo" : "Nao-primo", divisoes);
    }

    printf("\nNumero de divisoes no pior caso: n - 2\n");
    printf("Complexidade do algoritmo: O(n)\n");

    return 0;
}