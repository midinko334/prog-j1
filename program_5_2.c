#include <stdio.h>

int main(){
int a,b,c,d;
a=0;c=0;d=1;
scanf("%d",&b);
while(b>0){
    a = b % 10;
    b = b / 10;
    c = c + a*d;
    d = d * 2;
    }
printf("%d\n",c);
return 0;
}
