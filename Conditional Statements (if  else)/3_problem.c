//Check if a person is eligible to vote
#include<stdio.h>
int main(){
    int age;
    char Id;
    printf("Enter your age: ");
    scanf("%d",&age);
    printf("If you have Id enter 'y' if not 'n': ");
    scanf(" %c",&Id);
    if (age>=18){
        if (Id=='y'){
            printf("Your are eligible to vote");
        }else if (Id=='n'){
            printf("Your are not eligible to vote");
        }
    }else{
        printf("Your are not eligible to vote");
    }
    return 0;
}