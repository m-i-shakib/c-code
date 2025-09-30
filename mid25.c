#include<stdio.h>
int main(){
    char c;
    printf("enter the character:");
    scanf("%c",&c);
    if((c>='A'&&c<='Z')||(c>='a'&&c<='z')){
        printf("Alphabat");
    }else if(c>='1'&&c<='9'){
        printf("Digit");
    }else{
        printf("It is a special character");
    }
    return 0;
}
