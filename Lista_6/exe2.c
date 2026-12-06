#include <stdio.h>

int main() {
    int n = 0;
    long long a, b;

    printf("Valores de n em N onde A < B: ");
    while (1) {
        a = (long long)n * n - n + 549;
        b = 49LL * n + 49;

        if (a < b) {
            printf("%d ", n);
        } else if (n > 25) {
            break;
        }
        n++;
    }
    printf("\n");

    return 0;
}