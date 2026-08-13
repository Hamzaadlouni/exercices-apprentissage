#include <stdio.h>
int main (){
    int t [3]= {10,20,30};
    int *p = t;
    //affiche 10
    printf("%d\n",*p);
    //affiche 30
    printf("%d\n",*(p+2));
    return 0 ;
}