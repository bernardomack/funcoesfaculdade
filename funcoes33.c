#include <stdio.h>

void divisores(int n);

int main() {
    int n;

    printf("Digite um numero:\n");
    scanf("%d", &n);

    divisores(n);

    return 0;
}

void divisores(int n) {

    for(int i = 1; i <= n; i++) {

        if(n % i == 0) {
            printf("%d\n", i);
        }

    }
}