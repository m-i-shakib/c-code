#include<stdio.h>
int main(){
    int n,i=0;
    scanf("%d",&n);
    do{
        i++;
        if(i%2!=0){
            printf("%d\n",i);
            
        }
    }while(i<n);
}
