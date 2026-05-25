#include <stdio.h>
#include <string.h>

int mult(int a, int b) {
    int resul = 0;
    int vezes = (b < 0) ? -b : b;

    for (int i = 0; i < vezes; i++) {
        resul += a;
    }

    if (b < 0) {
        return -resul;
    }
    return resul;
}

int main() {
    int x = 5;
    int y = 4;
    int res = mult(x, y);
    
    printf("Resultado da multiplicacao: %d\n", res);
    return 0;
}