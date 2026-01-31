//Write a function that takes two integers and returns their sum. Then modify it to return their product instead.
#include<stdio.h>
int sum(int a,int b){
    return a+b;
}
int main(){
    int a,b;
    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);
    printf("sum of %d+%d=%d",a,b,sum(a,b));
    return 0;
}