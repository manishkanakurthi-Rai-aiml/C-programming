//Write a function to check if a number is prime. Then use it in another function to print all primes up to n.
#include<stdio.h>
int check(int n){
    int a=0;
    if (n%2==0){
        printf("%d ",n);
        a++;
    }
    
}
int another(int n){
    for(int i=0;n>=i;i++){
        return check(i);
    }
}
int main(){
    int n,a;
    printf("Enter a number: ");
    scanf("%d",&n);
     return check(n);
    if (a=1){
        return another(n);
    }else{
        printf("Number is not Prime");
    }
    return 0;
}