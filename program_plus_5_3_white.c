#include <stdio.h>

int main(){
int a,b,c;
a=0;c=1;
scanf("%d",&b);
while(b>=c*2){
	c = c * 2;
        printf("%d",c);
	}
while(c>0){
    a = b / c;
    printf("%d",a);
    b = b - a*c;
    c = c / 2;
    }
printf("\n");
return 0;
}

