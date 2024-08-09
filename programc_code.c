#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a,b;
a=0;
for(b=0;b<256;b++){
    if(b%8==0) printf("\n");
    printf("%c %d ",a,a);
    a=a+1;
    }
printf("\n");
return 0;
}
