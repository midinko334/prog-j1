#include <stdio.h>

int main(){
  int arr[5]={1,2,3,4,5};
  printf("arr=%p\n\n",arr);
  for(int i=0;i<5;i++){
    printf("&arr[%d]=%p\n",i,&arr[i]);
    }
}
