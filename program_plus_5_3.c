#include <stdio.h>

int main(){
int a,b,c;
a=0;c=1;
printf("%d〜%d\n",0,1073741823);
scanf("%d",&b);
while(b>=c*2){
	c = c * 2;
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

