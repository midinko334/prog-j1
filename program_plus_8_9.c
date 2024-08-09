#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
char b;
scanf("%c",&b);
getchar();
printf("%c\n",b/'a'*('A'+b%'a')+(1-b/'a')*('a'+b%'A'));
return 0;
}
