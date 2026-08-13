#include <stdio.h>

int main() {
    int i;
    int nombres[5];
    int somme = 0;
    float moyenne;

    // Saisie des valeurs
    for (i = 0; i < 5; i++) {
        printf("Entrez un nombre %d : ", i+1);
        scanf("%d", &nombres[i]);
        somme += nombres[i];
    }

    // Calcul de la moyenne
    moyenne = (float)somme / 5;
    
    printf("La moyenne est : %.2f\n", moyenne);

    return 0;
}