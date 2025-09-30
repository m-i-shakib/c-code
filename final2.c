#include<stdio.h>
//function use kore diameter
void diameter(float f){
    float s= 2*f;
    printf("The answer is:%.3f",s);
}
int main(){
    float f;
    printf("Enter the number:");
    scanf("%f",&f);
    diameter(f);  
}