#include<stdio.h>
int main(){
    int a,s,d;
    printf(" enter 1st side of triangle :");
    scanf("%d",& a);
    printf(" enter 2st side of triangle :");
    scanf("%d",& s);
    printf(" enter 3st side of triangle :");
    scanf("%d",& d);
    if ((a+s>d) && (a+d>s)&& (d+s>a)){
        printf("this is a triangl");
    }
   else{
    printf("this is not triangl");
   }

    return 0;
}