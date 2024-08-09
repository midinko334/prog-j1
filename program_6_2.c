#include <stdio.h>

int main(){
int a,b,c,d;
a=-1;b=-1;c=-1;d=-1;
scanf("%d",&a);
if(a>=0){
    scanf("%d",&b);
    if(b>=0){
        scanf("%d",&c);
        if(c>=0){
            scanf("%d",&d);
            if(d>=0){
                printf("-%d\n",1);
            }
        }
    }
}
if(d>=0){
    printf("%d\n",d);
}
if(c>=0){
    printf("%d\n",c);
}
if(b>=0){
    printf("%d\n",b);
}
if(a>=0){
    printf("%d\n",a);
}
return 0;
}
