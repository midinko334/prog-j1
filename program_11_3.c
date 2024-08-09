#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int k,l,p;
int a[10]={1,2,3,4,5,1,2,3,4,5};
for(k=0;k<10;k++){
    for(p=0;p<1;p++){
	l=0;
	while(l<a[k%10]){printf("*"); l=l+1;}
	}
    printf("\n");
    }
return 0;
}
