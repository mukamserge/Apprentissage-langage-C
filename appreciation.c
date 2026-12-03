
#include <stdio.h>
int main(void){
    int c1,c2, n1, n2;
    float moyenne;
    printf ("Entrer les notes et leurs coefficients\n");
    scanf("%d %d %d %d", &n1,&c1,&n2,&c2);
    moyenne=(n1*c1+n2*c2)/(c1+c2);
    printf("votre moyenne est: %.2f\n", moyenne);
    if (moyenne >= 16 && moyenne <=20)
        printf("Mention: très bien\n");
    else if (moyenne>= 14)
        printf("Mention: bien\n");
    else if (moyenne>=12)
        printf("Mention: assez bien\n");
    else if (moyenne >=10)
        printf("Mention: passable\n");
    else if (moyenne >=0)
        printf("Mention: insuffisant\n");
    else
        printf("Moyenne invalide");

    return 0 ;    














}