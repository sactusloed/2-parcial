#include <stdio.h>
int main(void)
{
    int i,d;
    i=0;
    d=0;

    while (i<5)
    {
        d=0;
    while (d<5)
    {
        printf("*");
        d+=1;
    }
    printf("*\n");
    i+=1;
}
    return 0; 
}
