#include <stdio.h>
#include <string.h>
int calrfat(int n) {
    if (n < 0) {
        return 0; 
    }
    int resultado = 1;
    for (int i = 2; i <= n; i++) {
        resultado *= i;
    }
    return resultado;
}

int main() {
    int valor = 5;
    int fatorial = calfat(valor);

    if (fatorial == 0 && valor < 0) {
        printf("Erro");
    } else {
        printf("Fatorial de %d e: %d\n", valor, fatorial);
    }
    return 0;
}