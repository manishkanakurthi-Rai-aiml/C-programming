//Perfect Number: Check if a number is a perfect number
#include<stdio.h>
int main(){
    int n,i=1,a,b=0;
    printf("Enter number: ");
    scanf("%d",&n);
    a=n;
    while(n>i){
        if(a%i==0){
            b+=i;
        }
        i++;
    }
    if(b==a){
        printf("number is prefect number");
    }else{
        printf("number is not prefect number");
    }
    return 0;
}