#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a[30];
int b,k;
char z[30] = "otintin petipeti penpen";
b=0;
for(k=0;k<30;k++) a[k]=0;
for(k=0;k<30;k++){
    if(z[k]==' '){
	a[b]=k;
	b=b+1;
	}
    }
for(k=0;k<30;k++) if(a[k]>0) printf("%d ",a[k]);
if(a[0]==0) printf("There isn't " "");
printf("\n");
for(k=0;k<30;k++) printf("%c",z[k]);
return 0;
}

