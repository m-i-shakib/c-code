#include<stdio.h>
int main(){
    double a,b;
    printf("Enter the a and b:");
    scanf("%lf  %lf",&a,&b);
    printf("sum:%lf\n",a+b);
    printf("adii:%lf\n",a-b);
    printf("mul:%lf\n",a*b);
    if(b!=0){
        printf("Div:%lf",a/b);
    }else{
        printf("unvalide number");
    }
    return 0;
}