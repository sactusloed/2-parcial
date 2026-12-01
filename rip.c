#include <stdio.h>
int main(void)
{
    int n,j=2,b=0;
    scanf("%i",&n)
    for (int i = 2; i <n/2; i++)
    {
        if (n%j!=0)
        {
            j++;
        }
        else
        {
            b=1;
            break;
        }
        if (b==1)
        {
            printf("el numero no es primo\n")
        }
        
    }
    
    return 0;
}
