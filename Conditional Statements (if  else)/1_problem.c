//Check if a number is positive or negative
#include<stdio.h>
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    if (n!=0){
        if (n>0){
            printf("\nnumber is positive.\n");
        }else{
            printf("\nnumber is negative.");
        }
    }else{
        printf("\nnumber is zero.");
    }
    return 0;
}