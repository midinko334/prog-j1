#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int k,l;
int a[5]={5,4,3,2,1};
for(k=0;k<5;k++){
    l=0;
    while(l<a[k]){printf("*"); l=l+1;}
    printf("\n");
    }
return 0;
}
