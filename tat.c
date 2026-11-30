#include <stdio.h>
int main(void){
    int a;
    scanf("%d",&a);

    // Parte superior del rombo
for (int i = 1; i <= a; i++) {

    // Imprimir espacios
    for (int j = 1; j <= a - i; j++) {
        printf(" ");
    }

    // Imprimir asteriscos
    for (int j = 1; j <= 2 * i - 1; j++) {
        printf("*");
    }

    printf("\n");
}

// Parte inferior del rombo
for (int i = a - 1; i >= 1; i--) {

    // Imprimir espacios
    for (int j = 1; j <= a - i; j++) {
        printf(" ");
    }

    // Imprimir asteriscos
    for (int j = 1; j <= 2 * i - 1; j++) {
        printf("*");
    }

    printf("\n");
}
    /*for (int i = 1; i <= a; i++) {
    for (int j = 1; j <= i; j++) {
        printf("*");
    }
    printf("\n");
}*/

   /* for(int i=0;i<a;i++){
                for (int j = 0; j < a; j++)
                {
                    printf("*");
                }
                a+=1;
            printf("\n");
    }*/
    return 0;
   
}