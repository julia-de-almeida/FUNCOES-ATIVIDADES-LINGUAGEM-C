#include <stdio.h>
#include <string.h>
int menorint(double valor) {
    int n = 1;
    while ((n * n) <= valor) {
        n++;
    }
    return n;
}

int main() {
    double entrada = 10.0;
    int resultado = menorint(entrada);
    printf("Valor %.2f", entrada);
    printf("Menor inteiro positivo que o quadrado e superior: %d", resultado);
    return 0;
}