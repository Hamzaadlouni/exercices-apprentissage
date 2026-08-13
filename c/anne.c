#include <stdio.h>
int main(){
    int anne;
    float valeur;
    printf("Entrer une année : ");
    scanf("%d", &anne);
    
    if(anne % 4 == 0){
        printf("C'est une année bissextile\n");
        printf("%d\n", anne);
    }
    else{
        valeur = anne / 4.0;
        printf("Ce n'est pas une année bissextile\n");
        printf("%f\n", valeur);
    }
}