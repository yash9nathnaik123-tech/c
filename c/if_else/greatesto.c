#include<stdio.h>
int main(){
    int a,b,c,d;
    printf("enter no a :");
    scanf("%d",&a);
    printf("enter no b :");
    scanf("%d",&b);
    printf("enter no c :");
    scanf("%d",&c);
    if(a>b){
        if(a>c){
            printf ("%d a is greatest",a);
        }else{
            printf("%d c is greatsest",c);
        }
    }
    else if (b>a){
          if(b>c){
            printf ("%d b is greatest",b);
        }else{
            printf("%d C is greatsest",c);
        }
    }
    
    

    return 0;
}