#include <stdio.h>
#include <stdlib.h>
#include "loop.h"

int main(void){
int a,b,c;
scanf("%d",&b);
loop(b+1,c){
    loop(b*2+2,a){
	if ((c*2-b)*(c*2-b)+(a-b)*(a-b)<b*b){
	    printf("*");
	}
	else if(a<=b*2){
	    printf(" ");
	}
	else{
	    printf("\n");
	}
    }
}
return 0;
}
