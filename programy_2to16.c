#include <stdio.h>

int main(){
int long long a,b,c;
a=0;c=1;
scanf("%lld",&b);
while(c>0){
    a = a + (b % 10 * c);
    b = b /10 ;
    c = c*2;
    }
c=1;
while(a>c*16-1){
        c = c * 16;
        }
while(c>0){
    b = a / c;
    if(b<=9) printf("%lld",b);
    if(b==10) printf("A");
    if(b==11) printf("B");
    if(b==12) printf("C");
    if(b==13) printf("D");
    if(b==14) printf("E");
    if(b==15) printf("F");
    a = a - b*c;
    c = c / 16;
    }
printf("\n");
return 0;
}

