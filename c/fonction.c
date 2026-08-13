#include <stdio.h>

/*creation dune variable*/
int addition (int a , int b){
    int resultat = a+b;
    return resultat ;
}

int main ()
{
    int calcule = addition (3,5);
    printf("le resultat est %d\n",calcule);
    return 0 ;
}