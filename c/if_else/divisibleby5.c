#include <stdio.h>
int main (){
    int n;
    printf("enter a no:");
    scanf("%d",&n);
    if(n%5 && n%3){
        printf("yes");
    }
    else{
        printf("on");
    }

   
   
    return 0;
}