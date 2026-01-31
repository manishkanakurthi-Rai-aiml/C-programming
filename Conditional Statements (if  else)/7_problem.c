//Check if a character is a vowel or consonant
#include<stdio.h>
int main(){
    char a;
    printf("enter a letter: ");
    scanf(" %c",&a);
    if (a=='a'||a=='e'||a=='i'||a=='o'||a=='u'){
        printf("%c is vowel",a);
    }else if (a=='A'||a=='E'||a=='I'||a=='O'||a=='U'){
        printf("%c is vowel",a);
    }else{
        printf("%c is consonant",a);
    }
    return 0;
}