//Write a function to find the maximum of three numbers without using arrays.
#include<stdio.h>
int max(int a, int b,int c){
    if (a==b && b==c){
        printf("%d, %d, %d Three are Equal",a,b,c);
    }else if( a>b && a>c){
        printf("%d is maximum of %d, %d, %d Three numbers",a,a,b,c);
    }else if(b>a && b>c){
        printf("%d is maximum of %d, %d, %d Three numbers",b,a,b,c);
    }else{
        printf("%d is maximum of %d, %d, %d Three numbers",c,a,b,c);
    }
}
int main(){
    int a,c,b;
    printf("Enter Three numbers: ");
    scanf("%d%d%d",&a,&b,&c);
    return max(a,b,c);
}