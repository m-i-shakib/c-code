#include<stdio.h>
void even(int a){
    if(a%2==0){
        printf("The number id Even");
    }
    else{
        printf("The number id odd");
    }
}
int main(){
    int a;
    printf("Enter the number:");
    scanf("%d",&a);
    even(a);
}