#include<stdio.h>
int main(){
    int a,b,c,d;
    printf("enter no a :");
    scanf("%d",&a);
    printf("enter no b :");
    scanf("%d",&b);
    printf("enter no c :");
    scanf("%d",&c);
    printf("enter no d :");
    scanf("%d",&d);
    if(a>b && a>c && a>d){
        printf("%d is gretrdn",a);
    }
    if(b>a && b>c && b>d){
        printf("%d is gretrdn",b);
    }
    if(c>a && c>b && c>d){
        printf("%d is gretrdn",c);
    }
    if(d>a && d>b && d>c){
        printf("%d is gretrdn",d);
    }

    return 0;
}