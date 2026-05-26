#include <stdio.h>
#include <string.h>

int palindromo(char s[]);

int main() {
    char s[200];

    printf("Digite uma palavra ou frase:\n");
    fgets(s, sizeof(s), stdin);

    if(palindromo(s)) {
        printf("Eh palindromo\n");
    } else {
        printf("Nao eh palindromo\n");
    }

    return 0;
}

int palindromo(char s[]) {
    int inicio = 0;
    int fim = strlen(s) - 1;

    if(s[fim] == '\n') {
        s[fim] = '\0';
        fim--;
    }

    while(inicio < fim) {

        while((s[inicio] == ' ' || s[inicio] == '-' || s[inicio] == ',') && inicio < fim) {
            inicio++;
        }

        while((s[fim] == ' ' || s[fim] == '-' || s[fim] == ',') && inicio < fim) {
            fim--;
        }

        char a = s[inicio];
        char b = s[fim];

        if(a >= 'A' && a <= 'Z') {
            a = a + 32;
        }

        if(b >= 'A' && b <= 'Z') {
            b = b + 32;
        }

        if(a != b) {
            return 0;
        }

        inicio++;
        fim--;
    }

    return 1;
}