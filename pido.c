#include<stdio.h>
int main(void)
{
    int n,ci=0;
    printf("digite 0 para salir\n");
    do
    {
        scanf("%d",&n);
        if (n>0)
        {
            ci=n;
            
        }else if(n<0)
        {
            printf("negativo\n");
        }
    } while (n!=0);
    printf("numero:%d\n",ci);
    
    return 0;
}
