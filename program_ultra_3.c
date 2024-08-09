#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a,b,c,d;
for(b=0;b<1;b++) for(c=-1;c<=b;c++) if(c==-1) scanf("%d",&b); else for(d=0;d<=b+1;d++) if ((c-b/2)*(c-b/2)+(d-b/2)*(d-b/2)<b*b/4) for(int i=0;i<2;i++) printf("*"); else if(d<=b) printf("  "); else printf("\n");
return 0;
}
