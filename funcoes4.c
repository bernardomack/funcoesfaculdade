#include <stdio.h>

int inverso(int);

int main(){

    int n;

    printf("Digite um numero:\n");
    scanf("%d", &n);

    printf("%d\n", inverso(n));

    return 0;
}

int inverso(int n){

    int inv = 0;
    int dig;

    while(n > 0){

        dig = n % 10;

        inv = inv * 10 + dig;

        n = n / 10;
    }

    return inv;
}