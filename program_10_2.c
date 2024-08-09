#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a,k;
char z[15] = " iiy kiy ik ";
char y[15] = "yajyuu";
for(k=0;k<15;k++){
    if((z[k]!=32)||(z[k+1]!=0)) y[k]=z[k];
    }
for(k=0;k<15;k++) printf("%c",y[k]);
return 0;
}

