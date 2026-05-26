#include <stdio.h>
#include <stdbool.h>

bool primo(int);

int main(){
    int x;

    printf("Escolha um valor de x e eu te direi se eh primo\n");
    scanf("%d", &x);

    if(primo(x)){
        printf("Eh primo\n");
    }
    else{
        printf("Nao eh primo\n");
    }
}

bool primo(int x){
    if(x < 2){
        return false;
    }
    if(x == 2){
        return true;
    }
    for(int i=2; i<x; i++){
        if(x%i==0){
            return false;
        }
    }
    return true;
}