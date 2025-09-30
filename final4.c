#include<stdio.h>
// function use kore any number square
void square(int a){
    int s=a*a*a;
    printf("The square is:%d",s);
}
int main(){
    int a;
    printf("Enter the number:");
    scanf("%d",&a);
    square(a);
}