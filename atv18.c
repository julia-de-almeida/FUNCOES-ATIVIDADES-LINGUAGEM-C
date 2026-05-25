#include <stdio.h>
#include <string.h>
int stringint(char *str) {
    int res = 0, i = 0;
    int tam = strlen(str);
    for (; i < tam; i++) {
        if (str[i] >= '0' && str[i] <= '9') {
            res = res * 10 + (str[i] - '0');
        }
    }
    return res;
}
int soma(int x) {
    int soma = 0;
    for (int i = 1; i <= x; i++) {
        soma += i;
    }
    return soma;
}
int main() {
    char entrada[] = "5"; 
    int x = stringint(entrada);

    if (x <= 0) {
        printf("Por favor, insira um numero inteiro positivo.");
    } 
    else{
        int resultado = soma(x);
        printf("A soma de todos os inteiros de 1 ate %d e: %d\n", x, resultado);
    }
    return 0;
}