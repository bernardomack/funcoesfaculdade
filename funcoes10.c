#include <stdio.h>

int primo(int n);
int quantidadePrimos(int x, int y);

int main() {
    int x, y;

    printf("Digite dois numeros:\n");
    scanf("%d %d", &x, &y);

    printf("Existem %d numeros primos entre %d e %d\n",
           quantidadePrimos(x, y), x, y);

    return 0;
}

int primo(int n) {

    if(n < 2) {
        return 0;
    }

    for(int i = 2; i < n; i++) {
        if(n % i == 0) {
            return 0;
        }
    }

    return 1;
}

int quantidadePrimos(int x, int y) {
    int cont = 0;

    for(int i = x + 1; i < y; i++) {
        if(primo(i)) {
            cont++;
        }
    }

    return cont;
}