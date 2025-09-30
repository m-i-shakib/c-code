#include<stdio.h>
int main(){
    int n,i=0;
    scanf("%d",&n);
    int sum=0;
    do{
        i++;
        if(i%2==0){
            sum+=i;
        }
    }while(i<n);
    printf("%d",sum);
}