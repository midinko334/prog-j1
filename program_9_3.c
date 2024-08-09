#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a,b[4],c;
scanf("%d",&a);
if(a<16){
    for(c=0;c<4;c++){
	b[c]=a%2;
	a=a/2;
	}
    for(c=3;c>=0;c=c-1){
	printf("%d",b[c]);
	}
    printf("\n");
    }
else{
    printf("%d以下でおねがい",15);
    }
return 0;
}

