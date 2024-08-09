#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a[30][30];
int b,c,d,k,ka;
char z[30] = "tin popo kira kira kinn youbi";
b=0;c=0;d=0;
for(k=0;k<30;k++) for(ka=0;ka<30;ka++) a[k][ka]=0;
for(k=0;k<30;k++){
    a[c][b]=z[k];
    c=c+1;
    if(z[k]==' '){
	b=b+1;
	c=0;
	}
    }
for(k=0;k<30;k++){
    if(a[0][k]>0){
	for(ka=0;ka<30;ka++) if(a[ka][k]!=0){
	    printf("%d ",a[ka][k]);
	    d=d+1;
	    }
	printf("\n");
	}
    }
if(a[0][1]==0) printf("There isn't 「 」");
printf("\n");
for(k=0;k<30;k++){
    if(a[0][k]>0){
	for(ka=0;ka<30;ka++) printf("%c",a[ka][k]);
	printf("\n");
	}
    }
printf("%d",d);
return 0;
}
