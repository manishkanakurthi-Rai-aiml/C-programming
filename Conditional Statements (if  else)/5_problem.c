//Find largest of three numbers
#include<stdio.h>
int main(){
    int a,b,c;
    printf("enter three numbers: ");
    scanf("%d %d %d",&a,&b,&c);
    if (a==b && b==c){
        printf("%d,%d,%d three are equal",a,b);
    }else if(a>b && a>c){
        printf("%d is largest then %d, %d",a,b,c);
    }else if(b>a && b>c ){
        printf("%d is largest then %d,%d",b,a,c);
    }else{
        printf("%d is largest then %d,%d",c,a,b);
    }
    return 0;
}