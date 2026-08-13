#include <stdio.h>
#include <math.h>
int main (){
    
    int A,B,C,P;
    float S ;
    printf("entrer 3 distances");
    scanf("%d %d %d", &A,&B,&C);
    
    printf("enter le perimettre du triangle :");
    scanf("%d", &P);

    S= sqrt(P*(P-A)*(P-B)*(P-C));
    printf("la surface du triangle est de :%f",S);
    return 0 ;
}