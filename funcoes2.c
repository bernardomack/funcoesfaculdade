#include <stdio.h>

int divisao(int, int);

int main(){
    int x, y;

    printf("Escolhe uns valores ae:\n");
    scanf("%d", &x);
    scanf("%d", &y);

    printf("%d", divisao(x, y));
    
    return 0;
}

int divisao(int x, int y){

    if(y == 0){
        return 0;
    }

    int cont = 0;

    while(x >= y){
        x = x - y;
        cont++;
    }

    return cont;
}
