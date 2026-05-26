#include <stdio.h>

void fibonacci(int n);

int main() {
    int n;

    printf("Quantos termos deseja mostrar?\n");
    scanf("%d", &n);

    fibonacci(n);

    return 0;
}

void fibonacci(int n) {
    int a = 0;
    int b = 1;
    int prox;

    for(int i = 0; i < n; i++) {

        printf("%d ", a);

        prox = a + b;
        a = b;
        b = prox;
    }

    printf("\n");
}