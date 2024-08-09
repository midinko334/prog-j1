#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a[100][100];
int b,c,d,k,ka,dum;
char z[100];
scanf("%s%c",z,&dum);
b=0;c=0;d=0;
for(k=0;k<100;k++) for(ka=0;ka<100;ka++) a[k][ka]=0;
for(k=0;k<100;k++){
    a[c][b]=z[k];
    c=c+1;
    if(z[k]=='-'){
	b=b+1;
	c=0;
	}
    }
for(k=0;k<100;k++){
    if(a[0][k]>0){
	for(ka=0;ka<100;ka++) if(a[ka][k]!=0){
	    printf("%d ",a[ka][k]);
	    d=d+1;
	    }
	printf("\n");
	}
    }
if(a[0][1]==0) printf("There isn't 「-」");
printf("\n");
for(k=0;k<100;k++){
    if(a[0][k]>0){
	for(ka=0;ka<100;ka++) if(a[ka][k]!='-') printf("%c",a[ka][k]);
	printf("\n");
	}
    }
printf("%d",d);
return 0;
}
int sub(void){
printf(" = AQUOS R3 RAM 6GB ROM 128GB SoC Qualcomm Snapdragon 855 size 6.2inti Android 9~11");
return 0;
}
