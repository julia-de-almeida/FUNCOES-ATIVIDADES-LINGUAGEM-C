#include <stdio.h>
#include <string.h>
int fibonacci(int n) {
    if (n <= 1) 
    return 0;
    if (n == 2) 
    return 1;

    int anterior = 0;
    int atual = 1;
    int proximo;

    for (int i = 3; i <= n; i++) {
        proximo = anterior + atual;
        anterior = atual;
        atual = proximo;
    }
    return atual;
}

int main() {
    int mostruario = 12;
    int t1 = 0, t2 = 1, proximo;

    printf("Serie de Fibonacci (%d termos): ", mostruario);
    for (int i = 1; i <= mostruario; i++) {
        printf("%d", t1);
        
        if (i < mostruario) {
            printf(", ");
        }
        proximo = t1 + t2;
        t1 = t2;
        t2 = proximo;
    }
    int decimoTermo = fibonacci(10);
    printf("\nO 10o termo isolado e: %d\n", decimoTermo);
}