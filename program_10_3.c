#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a,b,k;
char z[15] = "  iiy kiy ik ";
char y[15] = "yajyuu";
a=0;b=0;
for(k=0;k<15;k++){
    if((z[k]!=32)||(a==1)){
        y[k-b]=z[k];
        a=1;
        }
    else if((z[k]==32)||(a==0)){
	b=b+1;
	}
    }
for(k=0;k<15;k++) printf("%c",y[k]);
return 0;
}

