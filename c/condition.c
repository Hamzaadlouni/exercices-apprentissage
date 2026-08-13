#include <stdio.h>
int main()
{
    int age ;
    printf("%d",5==3);
    printf("enter votre age:");
    scanf("%d", &age);
    if (age>=18){
        printf("vous etes majeur");
    }else{
        printf("vous etes mineur");
    }
    printf("%d/n",5==3);
    return 0 ;
}