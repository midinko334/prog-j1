#include <stdio.h>
#include "newui.h"

start
int a=0,b=0,c=0;
llint e=0;
char d=0,f[20]={'0'};
loop(3,a){
  nloop(3,b){
    prt("%d%d\n",a,b);
    }
  }
prt("int\n");
intsc(c);
prt("char\n");
charsc(d);
prt("llint\n");
llintsc(e);
prt("schar\n");
scharsc(f);
if(c%3==0) prt("3n\n");
elif(c%2==0) prt("2n\n");
else prt("n\n");
indent
prt("%d ",c);
prt("%c ",d);
prt("%lld ",e);
prt("%s ",f);
indent
end
