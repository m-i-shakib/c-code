#include<stdio.h>
int main(){
    int n,i=0;
    scanf("%d",&n);
    do{
        i++;
        printf("%d * %d= %d\n",n,i,(n*i));
    }while(i<10);
}