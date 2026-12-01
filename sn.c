#include <stdio.h>
int main(void)
{
    int c,p,co=0,ci=0;

    printf("digite el rango inicial\n");
    scanf("%d",&c);

    printf("digite el rango final\n");
    scanf("%d",&p);
    for (int i = c; i <= p; i++)
    {
            co++;

            if (co%i==0)
            {
                ci++;
            }else
            {
                break;
            }
            
            
    }
    printf("num:%d\n",ci);
    printf("del rango incial:%d hasta el rango final:%d hay un total de numeros:%d\n",c,p,ci);
    return 0;
}