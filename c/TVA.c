#include <stdio.h>
int main (){

    float Mint, Mnat, Go, TVA ,H,S;
    float pnat, pint , pgo;
    float total_ht, montant_tva, total_ttc;
    pint= 6;
    pnat = 1.5;
    pgo = 10;
    TVA= 0.2;

    printf("enter le nombre de minute dappelle nationnal:");
    scanf("%f",&Mnat);
    printf("enter le nombre de minute dappelle internationnal:");
    scanf("%f",&Mint);
    printf("enter le nombre de Go:");
    scanf("%f",&Go);

    total_ht = (Mint * pnat) + (Mint * pint) + (Go*pgo);
    montant_tva = total_ht * TVA;
    total_ttc = total_ht + montant_tva;

    printf("Minutes nationales : %.2f DH\n", Mint * pnat);
    printf("Minutes internationales : %.2f DH\n", Mint * pint);
    printf("Internet (Go) : %.2f DH\n", Go * pgo);
    printf("Montant HT : %.2f DH\n", total_ht);
    printf("TVA (20%%) : %.2f DH\n", montant_tva);
    printf("Montant TTC : %.2f DH\n", total_ttc);
    
    return 0 ;
}