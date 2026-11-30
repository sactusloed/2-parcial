#include <stdio.h>
int main(void)
{
    int n,con,n1=0,sig=1;
    printf("digite el rango final\n");
    scanf("%d",&n);
    do
    {   
        n1=n1+2;
        printf("3/%d\n",n1);
        sig=sig;
        if (sig==0)
        {
            printf("-\n");
            sig=1;
        }else
        {
            printf("+\n");
            sig=0;
        }
    } while (n>=n1);
    

    return 0;
}
