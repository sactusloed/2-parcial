#include <stdio.h>
int main(void)
{
    int n,fa=0;
     scanf("%d",&n);
for ( int i = 1; i < 5; i++)
    {
        fa=n;
        n=n*(n-1);
        printf("resultado %d \n",n);
    }
}