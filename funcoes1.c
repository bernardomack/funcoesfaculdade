#include <stdio.h>

int mult(int, int);

int main(){
    int x, y;

    printf("Escolha o valor desses bgl ai:\n");
    scanf("%d", &x);
    scanf("%d", &y);

    printf("%d", mult(x, y));

    return 0;
}

int mult(int a, int b){
    int c;
    c = a;

    if(b>0){
        
        for(int i=1; i<b; i++){
            a = c + a;
        }
        return a;
    }
    if(b<0){
        a = -a;
        for(int i=-1; i>b; i--){
            a = a - c;
        }
        return a;
    }
    if(b == 0){
        return 0;
    }

}