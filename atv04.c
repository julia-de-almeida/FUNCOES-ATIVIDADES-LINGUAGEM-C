#include <stdio.h>
#include <string.h>
int srt(char *str) {
    int res = 0, sinal = 1, i = 0;
    if (str[0] == '-') {
        sinal = -1;
        i = 1;
    }
    for (; i < strlen(str); i++) {
        if (str[i] >= '0' && str[i] <= '9') {
            res = res * 10 + (str[i] - '0');
        }
    }
    return res * sinal;
}
int invint(int num) {
    int invert = 0;
    int resto;

    while (num != 0) {
        resto = num % 10; 
        invert = invert * 10 + resto; 
        num = num / 10;            
    }

    return invert;
}
int main() {
    char entrada[20] = "123456";
    int numeroog = stringParaInt(entrada);
    int numeroinv = invint(numeroog);

    printf("Numero original: %d\n", numeroog);
    printf("Numero invertido: %d\n", numeroinv);

    return 0;
}