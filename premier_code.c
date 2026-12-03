
#include <stdio.h>
int main(void) {
    int annee_naissance, annee_actuelle, age;
    printf("annee de naissance:");
    scanf("%d", &annee_naissance);
    printf("annee_actuelle :");
    scanf("%d", &annee_actuelle);
    age = annee_actuelle - annee_naissance;
    printf("Age approximatif : %d ans\\n", age);
    return 0 ;  







}