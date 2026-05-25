#include <stdio.h>
#include <string.h>
int ehPrimo(int n) {
    if (n <= 1) {
        return 0;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0; 
        }
    }
    return 1;
}
int main() {
    int numero = 17;
    int resultado = ehPrimo(numero);

    printf("Numero analisado: %d\n", numero);

    if (resultado == 1) {
        printf("Resultado: 1 (E primo)\n");
    } else {
        printf("Resultado: 0 (Nao e primo)\n");
    }
    return 0;
}