#include <stdio.h>

int main(){
int a,b,c,d;
a=0;c=0;d=1;
scanf("%d",&b);
while(b>0){
    a = b % 2;
    b = (b - a) / 2;
    c = c + a*d;
    d = d * 10;
    }
printf("%d\n",c);
return 0;
}
