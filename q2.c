#include<stdio.h>
int main(){
int x,y,z;
scanf("%d %d %d",&x,&y,&z);
if(x>y&&x>z){
    printf("Max value is X:%d",x);
}
else if(x>y&&y>z){
 printf("Max value is Y:%d",y);
}
else{
    printf("Max value is Y:%d",z);
}
}
