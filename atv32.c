#include <stdio.h>
#include <string.h>
int conversao() {
    float celsius;
    for (int f = 50; f <= 150; f++) {
        celsius = 5.0 * (f - 32) / 9.0;
        
        printf("    %3d F    |   %6.2f C\n", f, celsius);
    }
    return 1;
}

int main() {
    int status = conversao();
    if (status == 1) {
        printf("tabela gerada");
    }
    return 0;
}