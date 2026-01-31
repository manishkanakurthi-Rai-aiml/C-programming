//Create a function that calculates the factorial of a number using recursion.
#include<stdio.h>
int factorial(int n){
    if (n==1 || n==0){
        return 1;
    }else{
        return n*factorial(n-1);
    }
}
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    printf("The factorial of a number %d = %d",n,factorial(n));
    return 0;
}