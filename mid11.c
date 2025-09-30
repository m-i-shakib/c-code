#include<stdio.h>
#include<math.h>
int main(){
    double x,result;
    printf("Enter the values:");
    scanf("%lf",&x);
    result=pow(x,2);
    printf("the results:%.2lf",result);
}