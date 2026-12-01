#include <stdio.h>
int main(void)
{
    
    float a,h,su,ahm,ahn;


    printf("digite el monto ahorrado\n");
    su=0;
    ahm=0;

    for ( a = 1; a <= 12; a++)
    {
        scanf("%f",&h);

        ahm=ahm+h;
        su=ahm;
        printf("mes %2.f\n",a);
        printf("ahorro %2.f\n",su);
    }
    printf("ahorro total %2.f\n",ahm);
    
    return 0;
}
