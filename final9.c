#include<stdio.h>
int main(){
    int n;
    printf("Enter the size:");
    scanf("%d",&n);
    int a[n];
    printf("Enter the number:\n");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=a[i];
    }
    printf("The sum is:%d",sum);
}