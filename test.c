#include <stdio.h>

int main()
{
    int a = 10;
    int b = 5;
    float pi = 3.14;

    int somme = a + b;
    int difference = a - b;
    int produit = a * b;
    float perimetre = 2*pi*a;

    printf("Somme : %d\n", somme);
    printf("Difference : %d\n", difference);
    printf("Produit : %d\n", produit);
    printf("perimetre: %.2f\n", perimetre);

    return 0;
}
