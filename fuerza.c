#include <stdio.h>
int main(void)
{
    float acum,promp,e,c;
    acum=0;
    c=0;

    for (int i = 0;i==0 ; i++)
    {
        scanf("%f",&e);
        acum=acum+e;
        c=c+1;
    }
    promp=acum/c;
    printf("estatura promedio%f\n",promp);

    return 0;
}
