#include <stdio.h>
int strlen(char str[]) {
    int tam = 0;
    while (str[tam] != '\0') {
        tam++;
    }
    return tam;
}

int strcmp(char s1[], char s2[]) {
    int i = 0;
    while (s1[i] != '\0' || s2[i] != '\0') {
        if (s1[i] != s2[i]) 
        return 1;
        i++;
    }

}
int strncpy(char destino[], char origem[], int n) {
    int i;
    for (i = 0; i < n && origem[i] != '\0'; i++) {
        destino[i] = origem[i];
    }

}
int strcat(char s1[], char s2[]) {
    int i = 0, j = 0;
    while (s1[i] != '\0') i++;
    while (s2[j] != '\0') {
        s1[i] = s2[j];
        i++;
        j++;
    }
    s1[i] = '\0';

}

int strfind(char texto[], char busca[]) {
    int tamTexto = strlen(texto);
    int tamBusca = strlen(busca);
    int total = 0;

    for (int i = 0; i <= tamTexto - tamBusca; i++) {
        int j;
        for (j = 0; j < tamBusca; j++) {
            if (texto[i + j] != busca[j]) break;
        }
        if (j == tamBusca) { 
            printf("Encontrado na posicao: %d\n", i);
            total++;
        }
    }
}
