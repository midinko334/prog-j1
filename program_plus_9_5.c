#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a,b[10],c,d;
for(c=0;c<6;c++){
    for(a=0;a<10;a++){
	if((a+1>c)&&(a-4<=c)) b[a]=a+1-c;else b[a]=0;
	}
    for(d=0;d<10;d++) printf("%d",b[d]);
    printf("\n");
    }
return 0;
}

