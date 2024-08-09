#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a,c,d,i;
int k[10];
for(i=0;i<10;i++){
    if(i<10) k[i]=i;else k[i]=0;
    }
for(i=0;i<30;i++){
    for(d=0;d<10;d++) printf("%d",k[d]);
    printf("\n");
    c=k[9];
    for(d=9;d>0;d--) k[d]=k[d-1];
    k[0]=c;
    }
return 0;
}

