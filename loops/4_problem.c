//Sum of Digits: Calculate the sum of all digits in a number using a do-while loop
#include<stdio.h>
int main(){
    int n,i=0,a=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    do{
        a+=i;
        i++;
    }while(n>=i);
    printf("sum is: %d",a);
    return 0;
}