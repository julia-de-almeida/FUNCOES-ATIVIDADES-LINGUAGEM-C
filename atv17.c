#include <stdio.h>
#include <string.h>
int imprromano(int num) {
    if (num <= 0) {
        printf("Apenas numeros positivos");
        return 0;
    }
    int valores[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    char *simbolos[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};

    printf("Numero %d em Romano: ", num);

    for (int i = 0; i < 13; i++) {
        while (num >= valores[i]) {
            printf("%s", simbolos[i]);
            num -= valores[i];
        }
    }
    return 1;
}

int main() {
    int valor1 = 13;
    int valor2 = 2024;
    imprromano(valor1);
    imprromano(valor2);
    return 0;
}