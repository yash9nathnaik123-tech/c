#include<stdio.h>
int main(){
    int cp,sp;
    printf("enter a cp:");
    scanf("%d",&cp);
     printf("enter a sp:");
    scanf("%d",&sp);
    if(sp>cp){
        printf("profit");
    }
    else if(cp>sp){
        printf("loss");
    }
    else{
        printf("no loss & no profit");
    }

    return 0;
}