#include <stdio.h>
#include <string.h>
int intervalo(int x, int y) {
    if (x >= y) {
        printf("Erro");
        return 0;
    }
    int contador = 0;
    printf("Numeros entre %d e %d com resto 5:", x, y);
    for (int i = x; i <= y; i++) {
        if (i % 13 == 5) {
            printf("%d ", i);
            contador++;
        }
    }
    printf("\n");
    return contador;
}

int main() {
    int inicio = 10;
    int fim = 100;
    int total = intervalo(inicio, fim);
    printf("Total no intervalo: %d\n", total);
    return 0;
}