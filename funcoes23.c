#include <stdio.h>

void resto13(int x, int y);

int main() {
    int x, y;

    printf("Digite dois numeros:\n");
    scanf("%d %d", &x, &y);

    resto13(x, y);

    return 0;
}

void resto13(int x, int y) {

    for(int i = x; i <= y; i++) {

        if(i % 13 == 5) {
            printf("%d\n", i);
        }

    }
}