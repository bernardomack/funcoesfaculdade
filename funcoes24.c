#include <stdio.h>

int fatorial(int n);
int combinacao(int n, int r);

int main() {
    int n, r;

    printf("Digite n e r:\n");
    scanf("%d %d", &n, &r);

    printf("%d\n", combinacao(n, r));

    return 0;
}

int fatorial(int n) {
    int fat = 1;

    for(int i = 1; i <= n; i++) {
        fat *= i;
    }

    return fat;
}

int combinacao(int n, int r) {
    return fatorial(n) / (fatorial(r) * fatorial(n - r));
}