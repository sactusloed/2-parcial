#include <stdio.h>
int main(void)
{
    int n,num,tr,pr,sp;

    printf("Digite la cantidad de numeros\n");
    scanf("%d",&n);

    num=0;
    pr=0;
    for (int i = 1; i <=n; i++)
    {
        
        printf("Digite un numero\n");
        scanf("%d",&num);
        tr=num;

        for (int j = 2; j <= n/2; j++)
        {

            if (num % j == 0)
            {
                sp=0;
                break;
            }
        }
        if (tr==1)
        {
            pr++;
        }
}
printf("La cantidad de numeros primos es:%d \n",pr);


return 0;
}