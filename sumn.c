#include <stdio.h>
int main(void)
{
    int r,suma;
    float i,me;
    printf("digite el rango final\n");
    scanf("%d",&r);
    i=0.0;
    suma=0;
    while (i<=r)
    {
        suma=i+suma;
        i+=1;
        printf("numero:%f\n",i);
    }
    me=suma/r;
    printf("la suma de todos los numeros es:%d\n y el promedio es:%2.f",suma,me);
    
    return 0;
}   