#include <stdio.h>
int Somme (int a , int b){
    int calcule =  a + b;
    return calcule;
}
int main(){
    int i,p1,p2;
    for ( i = 0; i < 4; i++)
    {
        printf("entrer le premier chiffre :");
        scanf("%d", &p1);
        printf("entrer le deusieme:");
        scanf("%d", &p2);
        int solution = Somme(p1 , p2);
        printf("le resultat est :%d\n", solution);
    }
    
}