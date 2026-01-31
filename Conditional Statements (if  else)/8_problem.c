//Grade system using marks
#include<stdio.h>
int main(){
    int m;
    printf("enter your marks: ");
    scanf("%d",&m);
    if (m>=90){
        printf("A");
    }else if (m>=80){
        printf("B");
    }else if (m>=70){
        printf("C");
    }else{
        printf("F");
    }
    return 0;
}