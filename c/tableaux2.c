#include <stdio.h>

int main() {
    int nombres[2][3] = {{4, 2, 3}, {9, 7, 6}};

    for (int i = 0; i < 2; i++) {         // parcours des lignes
        for (int j = 0; j < 3; j++) {     // parcours des colonnes
            printf("%d ", nombres[i][j]);
        }
        printf("\n");  // retour à la ligne après chaque ligne
    }

    return 0;
}