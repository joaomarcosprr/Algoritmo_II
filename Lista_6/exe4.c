#include <stdio.h>

void MaxMin(int n, int *v, int *max, int *min, int *comparacoes) {
    *max = v[0];
    *min = v[0];
    *comparacoes = 0;

    for (int i = 1; i < n; i++) {
        (*comparacoes)++;
        if (v[i] > *max) {
            *max = v[i];
        }
        (*comparacoes)++;
        if (v[i] < *min) {
            *min = v[i];
        }
    }
}

int main() {
    int v[] = {10, 5, 20, 3, 15};
    int n = 5;
    int max, min, comparacoes;

    MaxMin(n, v, &max, &min, &comparacoes);

    printf("a) Funcao de complexidade (comparacoes): f(n) = 2(n - 1) -> Ordem: O(n)\n");
    printf("   Para n = %d, foram feitas %d comparacoes.\n", n, comparacoes);
    printf("b) Sim, e O(n^2), pois a notacao O estabelece um limite assintotico superior, e n <= n^2 para n >= 1.\n");

    return 0;
}