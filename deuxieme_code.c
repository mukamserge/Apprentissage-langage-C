
#include <stdio.h>
int main(void) {
    float salaire, prime, total;
    printf("Salaire de base:");
    scanf("%f", &salaire);
    printf("Prime:");
    scanf("%f", &prime);
    total = salaire + prime;
    printf("Salaire total : %.2f FCFA", total);
    return 0 ;
    







}