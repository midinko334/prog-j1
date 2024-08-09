#include <stdio.h>

int main(){
unsigned long long int a,b,c;
a=0;c=1;
scanf("%lld",&b);
while(b>c*16-1){
	c = c * 16;
	}
while(c>0){
    a = b / c;
    if(a<=9) printf("%lld",a);
    if(a==10) printf("A");
    if(a==11) printf("B");
    if(a==12) printf("C");
    if(a==13) printf("D");
    if(a==14) printf("E");
    if(a==15) printf("F");
    b = b - a*c;
    c = c / 16;
    }
printf("\n");
return 0;
}

