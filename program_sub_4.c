#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a,b,c,d,e;
b=0;
c=5;
e=1;
d=0;
printf("最大");
scanf("%d",&a);
srand((unsigned int)time(NULL));
while(c>0){
    b=rand() % (a);
    if(b==0) c=0;
    d=d+1;
    if(a>16777216){
        if(d>9999999){
            printf("%d%dM ",e,0);
    	    e=e+1;
	    d=0;
	    }
	}
    else if(a>65535){
        if(d>9999){
            printf("%d%dk ",e,0);
    	    e=e+1;
	    d=0;
	    }
	}
    else if(a>255){
        if(d>99){
            printf("%d%d%d ",e,0,0);
    	    e=e+1;
	    d=0;
	    }
	}
    else if(a>16){
        if(d>9){
            printf("%d%d ",e,0);
    	    e=e+1;
	    d=0;
	    }
	}
    else{
        if(d>0){
            printf("%d ",e);
    	    e=e+1;
	    d=0;
	    }
	}
    }
printf("\nend\n");
return 0;
}

