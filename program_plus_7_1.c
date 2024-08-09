#include <stdio.h>

int main(){
int a,b;
a = 1;
b = 247;
while(b>0){
    a = (3156%323)*a;
    a = a%323;
    b = b-1;
}
printf("%d",a);
return 0;
}
