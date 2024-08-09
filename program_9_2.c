#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a,b[4];
scanf("%d",&a);
if(a<10000){
    b[0]=a%10;
    b[1]=a/10%10;
    b[2]=a/100%10;
    b[3]=a/1000;
    printf("%dと%dと%dと%d",b[3],b[2],b[1],b[0]);
    }
else{
    printf("%d以下でおねがい",10000);
    }
return 0;
}

