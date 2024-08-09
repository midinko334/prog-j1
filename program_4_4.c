#include <stdio.h>

int main(){
int a,b,c,d,e;
a=0;c=1;
scanf("%d",&e);
scanf("%d",&d);
while (d>0){
    b=e;
    while (b>0){
        a=c;
        while (a>0){
            printf ("*");
            a=a-1;
            }
        printf ("\n");
        c=c+1;
        b=b-1;
        }
    d=d-1;
    a=0;
    c=1;
    }
return 0;
}
