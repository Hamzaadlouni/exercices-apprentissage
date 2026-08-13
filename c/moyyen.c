#include <stdio.h>

int main (){
    int coeff1 , coeff2 , coeff3 ;
    printf("enter les notes :");
    scanf ("%d %d %d",&coeff1,&coeff2,&coeff3);

    float N1 , N2 , N3 ;
    printf("enter les notes :");
    scanf("%f %f %f",&N1, &N2 , &N3);
    
    float Moyenne = (N1 * coeff1 + N2 * coeff2 + N3 * coeff3) / (coeff1 + coeff2 + coeff3);
    printf("%2.fla moyenne est de :", Moyenne);
    return 0 ;
}