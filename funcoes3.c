#include <stdio.h>

int pot(int, int);

int main(){
    int x, y;

    printf("Coloca os valores ai:\n");
    scanf("%d", &x);
    scanf("%d", &y);

    printf("%d", pot(x, y));
}

int pot(int x, int y){
    int c = x;
    if(x== 0 && y==0){
        return 0;
    }
    if(y==0){
        return 1;
    }

    if(y>0){
        for(int i=1; i<y; i++){
            x = x*c;
        }
        return x;
    }

    return 0;
}