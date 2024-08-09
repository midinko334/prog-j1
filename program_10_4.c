#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a,b,k,n;
char z[15];
scanf("%d",&n);
a=0;b=1;
while(n>=b*10){
    b=b*10;
    }
for(k=0;k<15;k++){
    if(b>0){
	z[k]='0'+(n/b);
	n=n-(n/b)*b;
	b=b/10;
	}
    else{
	z[k]=0;
	}
    }
for(k=0;k<15;k++) printf("%c ",z[k]);
printf("\n");
for(k=0;k<15;k++) if(z[k]!=0) printf("%d ",z[k]);
return 0;
}

