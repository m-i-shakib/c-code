#include<stdio.h>
int main(){
    int n,i=0;
    scanf("%d",&n);
    int count=1;
    do{
        i++;
        n/=10;
        count++;
    }while(i<=n);
    printf("%d",count);
}