#include <stdio.h>
int main(void){
    int a,b,j;
     a=0;
     b=1;
    for(int i=0;i<=5;i++){
        j= a+b;
        a=b;
        b=i;
        printf("hola %d\n",j);

    }




    return 0;
}
