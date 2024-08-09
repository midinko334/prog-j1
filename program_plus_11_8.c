#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int k,i,l,m;
char a[15]={0,6,11,14,15,17,18,19,19,18,17,15,14,11,6};
l=0;m=1;
for(k=0;k<30;k++){
    for(i=-20;i<a[k%15];i++){
	if (((i*0<a[k%15])&&(i>=0))||((i*-1<a[k%15]+2)&&(i*-1>=1))) printf("*");
	else printf(" ");
	}
    printf("\n");
    }
return 0;
}
