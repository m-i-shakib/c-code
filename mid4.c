#include<stdio.h>
int main(){
    float a,b,result;
    printf("Enter the values:");
    scanf("%f %f",&a,&b);
    result=2*(a+b);
    printf("result:%.2f",result);
    return 0;
}