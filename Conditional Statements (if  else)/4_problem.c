//Find largest of two numbers
#include<stdio.h>
int main(){
    int a,b;
    printf("enter two numbers: ");
    scanf("%d %d",&a,&b);
    if (a==b){
        printf("%d,%d both are equal",a,b);
    }else if(a>b){
        printf("%d,is largest then %d",a,b);
    }else{
        printf("%d,is largest then %d",b,a);
    }
    return 0;
}