#include <stdio.h>

int main(){
unsigned long long int a,b,c;
a=0;c=1;
scanf("%lld",&b);
while(b>c*2-1){
	c = c * 2;
	}
while(c>0){
    a = b / c;
    printf("%lld",a);
    b = b - a*c;
    c = c / 2;
    }
printf("\n");
return 0;
}

