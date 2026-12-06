#include <stdio.h>
#include <math.h>

double tempo_A(double n) {
    return 150.0 * n * log2(n);
}

double tempo_B(double n) {
    return n * n;
}

int main() {
    printf("a) Para n > 10000: Programa A (O(n log n) cresce mais devagar que O(n^2)).\n");
    printf("   Exemplo n = 10001 -> A: %.2f | B: %.2f\n", tempo_A(10001), tempo_B(10001));

    printf("b) Para n < 100: Programa B (a constante 150 penaliza A para entradas pequenas).\n");
    printf("   Exemplo n = 50 -> A: %.2f | B: %.2f\n", tempo_A(50), tempo_B(50));

    printf("c) Para n = 1000: Programa B (A = %.2f vs B = %.2f).\n", tempo_A(1000), tempo_B(1000));

    printf("d) Nao. Como A e assintoticamente menor que B, a partir de n = 1656 o programa A sempre sera mais rapido.\n");

    return 0;
}