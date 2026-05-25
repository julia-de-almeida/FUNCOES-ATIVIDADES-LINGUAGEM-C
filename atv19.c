#include <stdio.h>
#include <string.h>
int binario(int n) {
    if (n < 0) {
        printf("Apenas numeros positivos sao aceitos");
        return 0;
    }
    if (n == 0) {
        printf("0");
        return 1;
    }
    int b[32];
    int i = 0;
    while (n > 0) {
        b[i] = n % 2;
        n = n / 2; 
        i++;
    }
    int totalb = i;
    for (i = totalb - 1; i >= 0; i--) {
        printf("%d", b[i]);
    }
    printf("\n");

    return totalb;
}
int main() {
    int numero = 24;
    printf("representacao binaria de %d: ", numero);
    int total = imprimirBinario(numero);
    printf("total bits: %d", total);
    return 0;
}