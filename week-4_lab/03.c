# include <stdio.h>
int main()
{
    int a,b,c;
    printf("Enter anumber");
    scanf("%d",&a);
    printf("Enter anumber");
    scanf("%d",&b);
    printf("Enter anumber");
    scanf("%d",&c);
    if (a>b){
        if (a>c){
            printf("a is large number in 3");
        }else{
            printf("c is greter");
        }
    }else{
        if (b>c){
            printf("b is greter");
        }else {
            printf("cis greater");
        }
    }
    return 0;
}