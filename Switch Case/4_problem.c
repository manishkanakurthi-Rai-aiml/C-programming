//ATM menu (check balance, withdraw, deposit)
#include<stdio.h>
int main(){
    int p;
    printf("Enter 1 to check balance,\nEnter 2 to withdraw,\nEnter 3 to  deposit:  ");
    scanf("%d",&p);
    switch (p){
        case 1:
        printf("the balance is___");
        break;
        case 2:
        printf("Enter with draw amount__");
        break;
        case 3:
        printf("enter dipost amount___");
        break;
        default:
        printf("Enter only 1-3");
    }
    return 0;
}