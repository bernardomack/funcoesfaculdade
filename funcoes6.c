#include <stdio.h>

int fat(int);

int main(){
    int x;

    printf("Escolhe um valor ai:\n");
    scanf("%d", &x);

    printf("%d", fat(x));
    return 0;
}

int fat(int x){
    int value = 1;
    if(x<0){
        return 0;
    }
    if(x==0 || x==1){
        return 1;
    }
    for(int i=1; i<=x; i++){
        value = value*i;
    }
    return value;

}