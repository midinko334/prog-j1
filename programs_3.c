#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a[10][6];
int b,i,j,k;
b=0;i=0;j=0;k=0;
for(i=0;i<3;i++){
    printf("\n%dline\n",k);
    for(j=0;j<5;j++){
        scanf("%d",&b);
        a[i][j]=b;
        }
    k=k+1;
    }
for(j=0;j<5;j++){
    k=0;
    for(i=0;i<3;i++) k=k+a[i][j];
    printf("%d,",k);
    }
return 0;
}
