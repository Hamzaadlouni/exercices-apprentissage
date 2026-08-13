#include<stdio.h>
int main(){
    int A[30], B[30], N, M, i;
    int *pa= A , *pb=B;
    do
    {
        printf("entrer la taille de A :");
        scanf("%d", &N);
    } while (N<=0 || N>100);
    
    do
    {
        printf("entrer la taille de B :");
        scanf("%d", &M);
    } while (M<=0 || M>100);
    
    for ( i = 0; i < N; i++)
    {
        printf("entrer les valeur (A):");
        scanf("%d", A+i);
    }
    for ( i = 0; i < M; i++)
    {
        printf("entrer les valeur (B) :");
        scanf("%d", B+i);
    }
    for ( i = 0; i < M; i++)
    {
        *(A+N+i)=*(B+i);
    }
    for ( i = 0; i < M+N; i++)
    {
        printf("%d", *(A+i));
    }
    
    
    
    return 0;
}