#include<stdio.h>
int main(){
    double a,b,sum;
    printf("Enter the two values:");
    scanf("%lf %lf",&a,&b);
    sum=a+b;
    printf("The answer is:%.2lf",sum);
    return 0;
}