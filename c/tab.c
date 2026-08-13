#include <stdio.h>

int main() {
    int n;

    printf("Entrez la taille des tableaux : ");
    scanf("%d", &n);

    int T1[n], T2[n], T3[n];

    printf("Entrez les elements du premier tableau :\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &T1[i]);
    }

    printf("Entrez les elements du deuxieme tableau :\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &T2[i]);
    }

    for(int i = 0; i < n; i++) {
        T3[i] = T1[i] + T2[i];
    }

    // Affichage du troisième tableau
    printf("Le troisieme tableau (somme) est :\n");
    for(int i = 0; i < n; i++) {
        printf("%d ", T3[i]);
    }

    return 0;
}