
#include <stdio.h>
int main(void)
{
    int n , i;
    scanf("%i",&n);
    for(i=n; n>=i; i--){
        printf("%i", i);
    }
    return 0;
}
