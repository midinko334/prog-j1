#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a,c,d;
for(a=0;a<5;a++){
    for(c=0;c<5;c++){
	if(a+1>c) d='*';else if(c==4) d='\n'; else d=0;
	printf("%c",d);
	}
    }
return 0;
}
