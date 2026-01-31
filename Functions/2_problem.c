//Create a function that checks if a number is even or odd
#include<stdio.h>
int eo(int n){
    if (n%2==0){
        return 1;
    }else{
        return 0;
    }
}
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    if (eo(n)==1){
        printf("True");
    }else{
        printf("Fales");
    }
    return eo(n);
}