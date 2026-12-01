#include <stdio.h>
int main(void)
{
    int a,b,re,i,con;
    scanf("%d %d",&a,&b);
    i=0;
    con=re;
    do
    {
          i+=1;
          re=a*i;
          printf("numero:%d\n",re);
           if (re%2==0)
            {
                printf("par\n");
            }else{
                printf("impar\n");
            }
            
    } while (i<b);
    
    return 0;
}
