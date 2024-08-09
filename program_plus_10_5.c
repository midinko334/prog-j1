#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a,k,l;
char z[20]="allstardustkeikaku";
char y[20];
a=0;
for(k=0;k<300;k++){
    for(l=0;l<20;l++){
	if((z[l]==k)&&(z[l]!=0)){
	    y[a]=z[l];
	    a=a+1;
	    }
	}
    }
for(k=0;k<20;k++) if(z[k]!=0) printf("%c ",y[k]);
printf("\n");
for(k=0;k<20;k++) if(z[k]!=0) printf("%d ",y[k]);
return 0;
}
