#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a,b,c,d;
scanf("%d",&b);
if((b%2==0)&&(b<8)) a=1; else a=0;
for(c=0;c<=b;c++){
    for(d=0;d<=b;d++) if ((c-b/2)*(c-b/2)+(d-b/2)*(d-b/2)<b*b/4+a) printf("##"); else printf("  ");
    printf("\n");
    }
return 0;
}
