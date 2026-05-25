#include <stdio.h>
#include <string.h>
char paraminusculo(char c) {
    if (c >= 'A' && c <= 'Z') {
        return c + 32;
    }
    return c;
}

int ehPalindromo(char *str) {
    int inicio = 0;
    int fim = strlen(str) - 1;

    while (fim > inicio) {
        if (paraminusculo(str[inicio]) != paraminusculo(str[fim])) {
            return 0;
        }
        inicio++;
        fim--;
    }
    return 1;
}

int main() {
    char s1[] = "Ovo";
    char s2[] = "Arara";
    char s3[] = "Cachorro";

    printf("'%s' e palindromo? %s\n", s1, ehPalindromo(s1) ? "Sim (1)" : "Nao (0)");
    printf("'%s' e palindromo? %s\n", s2, ehPalindromo(s2) ? "Sim (1)" : "Nao (0)");
    printf("'%s' e palindromo? %s\n", s3, ehPalindromo(s3) ? "Sim (1)" : "Nao (0)");

    return 0;
}