
#include <stdio.h>
int main(void){
    int nombre;
    printf("Entrez un entier :");
    scanf ("%d", &nombre);
    if (nombre % 2 == 0) {
        printf("nombre paire\n");
    }    
    else {
        printf("nombre impaire\n");
    }
    return 0;
    
}
    