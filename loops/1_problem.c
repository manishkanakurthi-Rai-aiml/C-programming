//Fibonacci Series: Generate the first N terms of the Fibonacci sequence using loops.
// (F_{n}=F_{n-1}+F_{n-2})
#include<stdio.h>
int main(){
    int f,a=0,b=1,n;
    printf("Enter a number: ");
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        printf("%d",a);
        f=a+b;
        a=b;
        b=f;
    }
    return 0;

}