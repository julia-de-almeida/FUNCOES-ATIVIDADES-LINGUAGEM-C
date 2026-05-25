#include <stdio.h>
#include <string.h>
int fatorial(int n) {
    if (n < 0) return 0;
    int fat = 1;
    for (int i = 2; i <= n; i++) {
        fat *= i;
    }
    return fat;
}
int calcombinacao(int n, int r) {
    if (r < 0 || r > n) {
        return 0;
    }
    int numerador = fatorial(n);
    int denominador = fatorial(r) * fatorial(n - r);
    return numerador / denominador;
}
int main() {
    int n = 5;
    int r = 2;

    int resultado = calcombinacao(n, r);
}