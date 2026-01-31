//Armstrong Number: Check if a number is an Armstrong number (sum of cubes of digits equals the number itself).
#include<stdio.h>
int main(){
    int i,n,r=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    while(n!=0){
        i=n%10;
        r+=i*i*i;
        n=n/10;
    }
    if(r==n){
        printf("number is Armstrong");
    }else{
        printf("numer is not Armstrong");
    }
    return 0;

}

