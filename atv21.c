#include <stdio.h>
#include <string.h>
int tringulo(int a, int b, int c) {
    if ((a + b <= c) || (a + c <= b) || (b + c <= a)) {
        return 0; 
    }
    if (a == b && b == c) {
        return 1;
    } 
    if (a == b || a == c || b == c) {
        return 2;
    } 
    else {
        return 3;
    }
}

int main() {
    int lado1 = 5, lado2 = 5, lado3 = 8;
    int resultado = triangulo(lado1, lado2, lado3);

    printf("Lados: %d, %d, %d", lado1, lado2, lado3);
    
    if (resultado == 0) 
    printf("Resultado: 0 (Nao forma um triangulo)");
    if (resultado == 1) 
    printf("Resultado: 1 (Equilatero)");
    if (resultado == 2) 
    printf("Resultado: 2 (Isosceles)");
    if (resultado == 3) 
    printf("Resultado: 3 (Escaleno)");

    return 0;
}