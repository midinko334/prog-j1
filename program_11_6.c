#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int k,i;
char a[10]={0,2,4,6,7,7,7,6,4,2};
for(k=0;k<20;k++){
    for(i=0;i<a[k%10];i++){
	if (i+1==a[k%10]) printf("*");
	else printf(" ");
	}
    printf("\n");
    }
return 0;
}
