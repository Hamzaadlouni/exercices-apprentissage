#include <stdio.h>
int main(){
    char phrase[50];
printf("Entrez une phrase : ");
fgets(phrase, 50, stdin);
printf("Vous avez écrit : %s", phrase);

}