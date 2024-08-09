#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int k,h,i,l,m;
int b,c;
char a[100];
scanf("%d",&b);
if(b<=25){
for(c=0;c<100;c++) if(c<b) if(c<=b/2-1) a[c]=(b-b/(c+1))*4/3; else a[c]=(b-b/(b-c))*4/3; else a[c]=0; 
l=0;m=1;
for(k=0;k<b;k++){
    for(i=-b*2+2;i<a[k];i++){
	if (((i*0<a[k])&&(i>=0))||((i*-1<a[k]+2)&&(i*-1>=1))) printf("*");
	else printf(" ");
	}
    printf("\n");
    }
}
return 0;
}
