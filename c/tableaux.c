#include <stdio.h>

int main (){
    float liste[5] = {12.2 , 14 , 17};

    for(int i=0; i<4 ; i++)
    {
        liste [3]= 45 ;
        printf("%.2f\n", liste[i]);
        
    }
    return 0 ;
} 