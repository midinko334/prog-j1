#include <stdio.h>

int main(){
int a,b,c,d;
a = 1;
printf("もとの値");
scanf("%d",&b);
printf("割る値");
scanf("%d",&c);
printf("乗数");
scanf("%d",&d);
while(d>0){
    a = (b%c)*a;
    a = a%c;
    d = d-1;
}
printf("余り%d",a);
return 0;
}
