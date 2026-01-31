//Write a function that checks if a given year is a leap year or not.
#include<stdio.h>
int year(int n){
    if (n%4==0||n%400==0){
        printf("%d is Leap Year",n);
    }else{
        printf("%d is not a Leap Year",n);
    }
}
int main(){
    int n;
    printf("Enter a year: ");
    scanf("%d",&n);
    return year(n);
}