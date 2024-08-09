#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a,b[4],c,d;
d=0;
scanf("%d",&a);
if(a<10000){
    for(c=0;c<4;c++){
	b[c]=a%10;
	a=a/10;
	}
    for(c=3;c>=0;c=c-1){
    	if((b[c]>0)||(d==1)) {
    		printf("%d ",b[c]);
    		d=1;
    	}
    }
    printf("\n");
    }
else{
    printf("%d以下でおねがい",9999);
    }
return 0;
}

