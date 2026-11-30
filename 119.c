#include <stdio.h>
int main(void)
{
    int a, b;
    int i;
    i=0;

    printf("Digite el rango de a --- b \n");
    scanf("%d",&a);
    scanf("%d",&b)

    while (a<=b)
    {
        if (i % 2 !=0 )
        {
            i+=1;
        }

        i+=1;
    }
    printf("la cantidad de num impares son:%d \n",i);
    return 0;
}