#include <stdio.h>

int main(){
int a,b,c;
a=0;
scanf("%d",&b);
c=b;
while (b>0){
    a=c;
    while (a>0){
        printf ("*");
        a=a-1;
        }
    printf ("\n");
    c=c-1;
    b=b-1;
    }
return 0;
}
