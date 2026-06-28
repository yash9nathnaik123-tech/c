#include<stdio.h>
int main(){
    float a,p,l,b;
    
    printf("enter length :");
    scanf("%f",&l);
    printf("enter breadth :");
    scanf("%f",&b);
    a=l*b;
    p=2*(l+b);
    if(a>p){
        printf("area greater");
    }
    else if(a<p){
        printf("perimeter greater");
    }
    else{
        printf("equle");
    }

    return 0;
}
