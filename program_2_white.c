#include <stdio.h>

int main(){
int a,b,c;
a=0;c=1;
scanf("%d",&b);
while (c<b+1){
    a = a+c;
    c = c+1;
    printf ("%d\n",a);
    }
printf ("%d\n",a);
return 0;
}
