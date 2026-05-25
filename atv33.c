#include <stdio.h>
#include <string.h>
int calcdivisor(int n) {
    if (n <= 0) {
        printf("apenas numeros psoitvitos");
        return 0;
    }
    int contador = 0;
    printf("divisores de %d: ", n);

    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            printf("%d", i);
            contador++;
        }
    }
    return contador;

int main() {
    int numero = 28;
    int total = calcdivisor(numero);

    if (total > 0) {
        printf(" %d", total);
    }
}
}