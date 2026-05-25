#include <stdio.h>
#include <string.h>

int divs(int a, int b) {
    if (b == 0) {
        printf("Erro");
        return 0;
    }

    int quociente = 0;
    int dividendo = (a < 0) ? -a : a;
    int divisor = (b < 0) ? -b : b;

    while (dividendo >= divisor) {
        dividendo -= divisor;
        quociente++;
    }

    if ((a < 0) ^ (b < 0)) {
        quociente = -quociente;
    }

    return quociente;
}

int main() {
    int x = 20;
    int y = 5;
    int res = divs(x, y);

    printf("Resultado da divisao: %d", res);
    return 0;
}