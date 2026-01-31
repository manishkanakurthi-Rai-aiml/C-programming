//Simple calculator using switch
#include<stdio.h>
int main(){
    int a,b;
    char op;
    printf("enter two numbers: ");
    scanf("%d %d",&a,&b);
    printf("enter operaters(+,-,*,/): ");
    scanf(" %c",&op);
    
    switch (op){
        case '+':
        printf("%d",a+b);
        break;
        case '-':
        printf("%d",a-b);
        break;
        case '*':
        printf("%d",a*b);
        break;
        case '/':
        printf("%d",a/b);
        break;
        default:
        printf("the number b most not be zero when op=/");
    }
    return 0;
}