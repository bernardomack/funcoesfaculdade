#include <stdio.h>

int soma(int x);

int main() {
    int x;

    printf("Digite um numero:\n");
    scanf("%d", &x);

    printf("A soma eh %d\n", soma(x));

    return 0;
}

int soma(int x) {
    int total = 0;

    for(int i = 1; i <= x; i++) {
        total += i;
    }

    return total;
}