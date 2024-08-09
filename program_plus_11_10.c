#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int b,c,d;
char a[50][50];
scanf("%d",&b);
if(b<=50){
for(c=0;c<=b;c++) for(d=0;d<=b;d++) if ((c-b/2)*(c-b/2)+(d-b/2)*(d-b/2)<b*b/4) a[c][d]=1; else a[c][d]=0;
for(c=0;c<=b;c++){
    for(d=0;d<=b;d++){
	if (a[c][d]>=1) printf("##");
	else printf("  ");
	}
    printf("\n");
    }
}
return 0;
}
