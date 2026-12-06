#include <stdio.h>
#include <math.h>

double fatorial(int n) {
    double fat = 1.0;
    for (int i = 2; i <= n; i++) {
        fat *= i;
    }
    return fat;
}

int main() {
    int n = 10;

    printf("Ordem crescente de taxa de crescimento (avaliado em n = %d):\n", n);
    printf("1. 2         = %.2f  -> O(1)\n", 2.0);
    printf("2. 3         = %.2f  -> O(1)\n", 3.0);
    printf("3. log3(n)   = %.2f  -> O(log n)\n", log(n) / log(3));
    printf("4. log2(n)   = %.2f  -> O(log n)\n", log2(n));
    printf("5. 20n       = %.2f -> O(n)\n", 20.0 * n);
    printf("6. 4n^2      = %.2f -> O(n^2)\n", 4.0 * n * n);
    printf("7. n!        = %.2f -> O(n!)\n", fatorial(n));

    return 0;
}