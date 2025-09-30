#include<stdio.h>
int main(){
int n;
scanf("%d",&n);
if(n%5==0 && n%11==0)
{
    printf("This number is divided by 5 and 11");
}
else
{
    printf("This number is not divided by 5 and 11");
}
}
