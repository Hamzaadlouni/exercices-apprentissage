#include <stdio.h>
#include <string.h>

int main(){
    char mots1 [50] ;
    printf("enter le premier mots :");
    fgets(mots1, 50, stdin);

    char mots2 [50] ;
    printf ("entere le deusieme mots :");
    fgets(mots2, 50, stdin);

    printf("la longeure du premier mots est de :%lu\n", strlen(mots1));
    printf("la longeure du deusieme mots est de :%lu\n", strlen(mots2));
    
    if(strcmp(mots1,mots2) == 0)
    {
        printf("les deux mots sont different\n");
    }
    else{
        printf("les deux mots sont identique\n");
    }
    
    strcat(mots1 , mots2);
    printf("resultat apres concatenation :%s\n", mots1);

    return 0 ;
}