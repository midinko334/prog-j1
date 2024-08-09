#include <stdio.h>

int main(){
unsigned long long int a,b,c;
a=0;c=1;
scanf("%lld",&b);
c = 1;
while(c>0){
    a = a + (b % 10 * c);
    b = b /10 ;
    c = c*2;
    }
printf("%lld",a);
printf("\n");
return 0;
}

