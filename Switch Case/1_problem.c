// Print weekday using number (1–7)
#include<stdio.h>
int main(){
    int day;
    printf("Enter a number: ");
    scanf("%d",&day);
    
    switch (day) {
        case 1:
        printf("Monday");
        break;
        case 2:
        printf("Tuesday");
        break;
        case 3:
        printf("wensday");
        break;
        case 4:
        printf("Thursday");
        break;
        case 5:
        printf("Friday");
        break;
        case 6:
        printf("Sartaday");
        break;
        case 7:
        printf("Sunday");
        break;
        default:
        printf("number must be only 1to7");
    }
    return 0; 
    
}