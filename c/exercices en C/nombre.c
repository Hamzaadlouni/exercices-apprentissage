#include <stdio.h>
int main (){
    int a , b , c;
    printf("entrer 3 nombre :");
    scanf("%d %d %d", &a,&b,&c);
    if (a>=b && a>=c){
        printf("le plus grand nombre est :%d\n", a);       
    } 
    else if (b>=c && b>=a){
        printf("le plus grand nombre est :%d\n", b);
    }
    else{
        printf("le plus grand nombre est :%d\n", c);
    }
    
    return 0 ;
}