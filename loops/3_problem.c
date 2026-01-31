//GCD/HCF: Find the Greatest Common Divisor of two numbers 
#include<stdio.h>
int main(){
    int n1,n2,t;
    printf("enter two numbers: ");
    scanf("%d %d",&n1,&n2);
    while (n2!=0){
        t=n2;
        n2=n1%n2;
        n1=t;
    }
    printf("The GCD: %d",n1);
    return 0;
}