vul#include<stdio.h>
int main(){
    int n,count=0;
    printf("Enter the number:");
    scanf("%d",&n);
    if(n<0){
        n=-n;
    }
    if(n==0){
        count=1;
    }else{
        for(;n!=0;n/=10){
            count++;
        }
    }
    printf("the count:%d",count);
}