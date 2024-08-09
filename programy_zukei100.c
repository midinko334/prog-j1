#include <stdio.h>

int main(){
int a,b,c,d,e,f,g,h,i,j,k,l,m;
a=0;c=1;b=5;
printf("大きさ");
scanf("%d",&e);
d=2*e+3;
g=3*e+2;
h=1;i=1;f=0;
j=1;k=0;m=0;
while (d>0){
    while(g+1>h){
	if((c+i>5)&&(j>k*3-m+1)){
	    printf("*");
	    }
        else{
	    printf(" ");
	    }
	h=h+1;
	i=i+1;
	f=f+1;
	j=j+1;
	if(f==5){
	    f=f-3;
	    i=i-5;
	    }
	}
    printf ("\n");
    c=c+1;
    d=d-1;
    h=1;
    f=0;
    i=1;
    j=1;
    l=c-4;
    m=m+1;
    if(l/2>k){
	k=k+1;
	m=0;
	}
    }
return 0;
}
