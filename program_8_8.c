#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a,c,d;
for(a=0;a<10;a++){
    for(c=0;c<10;c++){
	if(a>4) d=0;else if(a>c) d=' ';else if(c==5) d='\n';else if(c<6) d='*';else d=0;
	printf("%c",d);
	}
    }
return 0;
}
