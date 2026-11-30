#include <stdio.h>
int main(void)
{
    int n,ma,me,num,mom;

    printf("digite la cantidad de numeros\n");
    scanf("%d",&n);

    ma=0;
    me=0;
    num=0;

    for (int i = 0; i <=n; i++)
    {
        printf("Digite un numero\n");
        scanf("%d",&num);

        if (num<=0)
        {
            me=me+1;
        }else if (num==0)
        {
            mom=mom+1;
        }
        
        else
        {
            ma=ma+1;
        }
    }
    printf("numeros menores a 0: %d \n",me);
    printf("numeros iguales a 0: %d \n",mom);
    printf("numeros mayores a 0: %d \n",ma);
    
    return 0;
}
