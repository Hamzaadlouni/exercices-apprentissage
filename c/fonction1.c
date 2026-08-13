#include <stdio.h>

int carre (int a ){
    return a * a ;
}

int main (){
    int calcule;
    int nombre ;
    printf("enter un nombre :");
    scanf("%d",&nombre );
    calcule = carre(nombre);
    printf("le carrer est :%d", calcule);
    return 0 ;
}