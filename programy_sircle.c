#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int b,c,d;
scanf("%d",&b);
for(c=0;c<=b;c++){
    for(d=0;d<=b*2+1;d++){
	if ((c*2-b)*(c*2-b)+(d-b)*(d-b)<b*b){
	    printf("*");
	}
	else if(d<=b*2){
	    printf(" ");
	}
	else{
	    printf("\n");
	}
    }
}
return 0;
}
