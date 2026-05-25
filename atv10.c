#include <stdio.h>
#include <string.h>
int pintnt(char *str) {
    int res = 0, sinal = 1, i = 0;
    if (str[0] == '-') { sinal = -1; i = 1; }
    for (; i < strlen(str); i++) {
        if (str[i] >= '0' && str[i] <= '9') res = res * 10 + (str[i] - '0');
    }
    return res * sinal;
}

int ehPrimo(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int intervalo(int x, int y) {
    int contador = 0;

    for (int i = x + 1; i < y; i++) {
        if (ehPrimo(i)) {
            contador++;
        }
    }
    return contador;
}

int main() {
    char str_x[] = "10";
    char str_y[] = "50";
    int x = stringParaInt(str_x);
    int y = stringParaInt(str_y);
    if (x >= y) {
        printf("Erro: x deve ser menor que y.\n");
    } else {
        int total = intervalo(x, y);
        printf("Existem %d numeros primos entre %d e %d.\n", total, x, y);
    }
    return 0;
}