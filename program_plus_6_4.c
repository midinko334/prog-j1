#include <stdio.h>

int main(){
int a,e,f;
a=1;e=4;
printf("%d〜%d\n",0,99);
while(e>0){
    scanf("%d",&f);
    if(f>=100){
    printf("era-\n");
    }
    else if(f>=0){
        a=a*100+f;
        e=e-1;
    }
    else{
        e=-1;
    }
}
if(e==0){
    printf("-%d\n",1);
}
f = a;
while(a>1){
    printf("%d\n",a%100);
    a = a/100;
}
printf("何番目を表示する");
scanf("%d",&e);
a=1;
while(f>=a*10000){
    a=a*100;
}
if(e==1){
    f = f/a;
    f = f%100;
    if(f>=0){
        printf("%d",f);
    }
    else{
        printf("era-");
    }
}
if(e==2){
    if(f>=10000){
        a = a/100;
        f = f/a;
        f = f%100;
        if(f>=0){
            printf("%d",f);
        }
        else{
            printf("era-");
        }
    }
    else{
        printf("era-");
    }
}
if(e==3){
    if(f>=1000000){
        a = a/10000;
        f = f/a;
        f = f%100;
        if(f>=0){
            printf("%d",f);
        }
        else{
            printf("era-");
        }
    }
    else {
        printf("era-");
    }
}
if(e==4){
    if(f>=100000000){
        f = f%100;
        if(f>=0){
            printf("%d",f);
        }
        else{
            printf("era-");
        }
    }
    else{
        printf("era-");
    }
}
printf("\n");
return 0;
}
