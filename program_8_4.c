#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a;
char b;
scanf("%c",&b);
getchar();
for(a=0;a<10;a++){
    printf("%C",b-'a'+'A');
    }
printf("\n");
return 0;
}

