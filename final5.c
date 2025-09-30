#include<stdio.h>
long factorial(int n){
    if(n==0||n==1){
        return 1;
    }else{
        return n*factorial(n-1);
    }
}
int main(){
    int n;
    scanf("%d",&n);
    if(n<0){
        printf("Does not exist \n");
    }else{
        printf("Factorial is:%ld\n",factorial(n));
    }
}