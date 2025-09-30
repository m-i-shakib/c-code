
#include<stdio.h>
int main(){
    int n;
    printf("Inter the size:");
    scanf("%d",&n);
    int a[n];
    printf("Give me the %d numbers:",n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("The numbers are:\n");
    for(int i=0;i<n;i++){
        if(a[i]<0){
         printf("%d\n",a[i]);
        }
    }
}