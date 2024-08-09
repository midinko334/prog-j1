#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a[30];
int b,k;
char z[30] = "otintinpetipetipenpen";
b=0;
for(k=0;k<30;k++) a[k]=0;
for(k=0;k<30;k++){
    if(z[k]=='p') if(z[k+1]=='e') if(z[k+2]=='n'){
	a[b]=k;
	b=b+1;
	}
    }
for(k=0;k<30;k++) if(a[k]>0) printf("%d ",a[k]);
if(a[0]==0) printf("There isn't pen");
printf("\n");
for(k=0;k<30;k++) printf("%c",z[k]);
return 0;
}

