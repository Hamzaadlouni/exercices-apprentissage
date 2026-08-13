//ce programme verifie la parieter dun nombre
#include <stdio.h>
int paire (int n){
    int test;
    if (n % 2 == 0){
        test = 1;
    }
    else{
    test = 0;
    }
    
    return test ;
}
int main (){
    int a;
    printf("entrer un nombre a verifier :");
    scanf("%d", &a);
    int parieter = paire(a);
    printf("%d", parieter);
    return 0 ;
}