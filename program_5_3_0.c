#include <stdio.h>

int main(){
int a,b;
a=0;
scanf("%d",&b);
while(b>0){
    a = b % 2;
    printf("%d",a);
    b = b / 2;
    }
return 0;
}
