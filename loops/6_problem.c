//Count Digits: Count the number of digits in a given integer.
#include<stdio.h>
int main(){
    int n,i;
    printf("Enter anumber: ");
    scanf("%d",&n);
    for(i=0;n!=0;i++){
        n=n/10;
    }
    printf("%d",i);
    return 0;
}