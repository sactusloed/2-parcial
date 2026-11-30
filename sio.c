#include <stdio.h>
int main(void){
    int a,b,n,j,cc;
    printf("introduce el rango A\n");
    scanf("%d",&a);
    printf("introduce el rango B\n");
    scanf("%d",&b);
    n=0;
    j=0;

    for(int i=a;i<=b;i++){
        printf("dijite el numero\n");
        scanf("%d",&n);
        cc=cc+1;

        for(j=2;j<n/2;j++){
            if(j % 2 == 0){
                cc=0;
                break;
            }
        }
        if(cc==1){
            cc++;
        }
    }
printf("nprimos%d\n",cc);

    return 0;
}