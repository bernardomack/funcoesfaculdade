#include <stdio.h>

int menorQuadrado(int n);

int main() {
    int n;

    printf("Digite um numero:\n");
    scanf("%d", &n);

    printf("%d\n", menorQuadrado(n));

    return 0;
}

int menorQuadrado(int n) {
    int i = 1;

    while(i * i <= n) {
        i++;
    }

    return i;
}