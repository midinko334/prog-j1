#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int k,i,l,m;
char a[10]={0,2,4,6,7,7,7,6,4,2};
l=0;m=1;
for(k=0;k<20;k++){
    for(i=-8;i<a[k%10];i++){
	if ((i*m<a[k%10]-l*2)&&(i*m>=-l)) printf("*");
	else printf(" ");
	}
    printf("\n");
    if(k==9){
	l=-1;
	m=-1;
	}
    }
return 0;
}
