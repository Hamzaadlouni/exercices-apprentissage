#include <stdio.h>

int main() {
    int n, i, j;
    printf("Entrez le nombre d'etages : ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        // Afficher les espaces
        for (j = 1; j <= n - i; j++) {
            printf(" ");
        }
        // Afficher les étoiles
        for (j = 1; j <= 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n"); // aller à la ligne suivante
    }

    return 0;
}