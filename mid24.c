#include<stdio.h>
#include<ctype.h>
int main(){
    char c;
    printf("Enter the character:");
    scanf("%c",&c);
    c= tolower(c);
    if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'){
        printf("Vowel");
    }
    else if(c>='a'&& c<='z'){
        printf("Consonant");
    }
    else{
        printf("This is not valied character");
    }
    return 0;
}