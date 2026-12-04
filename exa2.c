#include <stdio.h>
int main(void){
    int n=0,cd=0,sd=0;
    int cp=0,ci=0,pot=1;
    int dig=0,may=0,inv;
    while(1){
        scanf("%d",&n);
        if(n<0)
            break;
        if(n>0){
            cd++;
            sd+=n;
                if(n%2==0)
                    cp++;
                else{
                    ci++;
                }
                dig=pot*n+dig;
                pot*=10;
                }
                if(may<n)
                may=n;
                
                inv=inv*10+n;
            printf("Cantidad de digitos pares: %d\n",cp);
            printf("Cantidad de digitos impares: %d\n",ci);
            printf("Suma de los digitos: %d\n",sd);
            printf("Digito mayor: %d\n",may);
            printf("inverso%d\n",inv);
    
       }
    }