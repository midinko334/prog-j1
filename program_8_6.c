#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a,c,d;
for(a=0;a<5;a++){
    for(c=0;c<5;c++){
	if(a<c) d=' ';else d='*';
	printf("%c",d);
	}
    printf("\n");
    }
return 0;
}

