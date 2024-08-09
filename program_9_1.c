#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a,b[2];
scanf("%d",&a);
if(a<100){
    b[0]=a%10;
    b[1]=a/10;
    printf("%dと%d",b[1],b[0]);
    }
else{
    printf(">%d",100);
    }
return 0;
}

