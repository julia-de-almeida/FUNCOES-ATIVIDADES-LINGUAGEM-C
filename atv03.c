#include <stdio.h>
#include <string.h>

int in(char *str) {
    int res = 0;
    int sinal = 1;
    int i = 0;
    int tam = strlen(str);

    if (tam > 0 && str[0] == '-') {
        sinal = -1;
        i = 1;
    }

    for (; i < tam; i++) {
        if (str[i] >= '0' && str[i] <= '9') {
            res = res * 10 + (str[i] - '0');
        }
    }
    return res * sinal;
}

int pote(int x, int y) {
    if (y == 0) 
    return 1;
    if (y < 0) {
        printf("Erro");
        return 0;
    }

    int resul = 1;
    for (int i = 0; i < y; i++) {
        resul = resul * x;
    }

    return resul;
}

int main() {
    char base_str[20] = "2";
    char expoente_str[20] = "3";

    int x = stringParaInt(base_str);
    int y = stringParaInt(expoente_str);

    int res = pote(x, y);

    return 0;
}