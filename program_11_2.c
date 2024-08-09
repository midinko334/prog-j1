#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int k,l;
char a[10]={1,8,15,22,29,31,38,45,52,59};
for(k=1;k<=60;k++){
    if(k%6==0){
	printf("\n");
	l=l+1;
	}
    else if(k<=a[l]) printf("*");
    else printf(" ");
    }
return 0;
}
