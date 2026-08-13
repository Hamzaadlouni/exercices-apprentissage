//Ce programme donne la plus grande valeur entre a et b
#include <stdio.h>
int max(int a,int b){
    int M;
    if (a > b)
    {
        M = a;
    }
    else if (b > a)
    {
        M = b;
    }
    else{
        printf("les deux nombre sont egaux");
        M = a;
    }
    
    return M ;
}
int main(){
    int N1 ,N2;
    printf("entrer deux nombre :");
    scanf("%d %d", & N1, & N2);
    int resultat = max(N1 , N2);
    printf("le plus grand nombre est :%d", resultat);

    return 0;
}