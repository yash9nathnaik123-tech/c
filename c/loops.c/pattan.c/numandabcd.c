#include<stdio.h>
int main(){
    int n=4;
    for(int i=1; i<=n;i++){
        int a=1;
        for (int j=1;j<=n-i+1;j++){
          if(j%2==0){
            int b=a+64;
            char ch=(char)b;
            printf(" %c ",ch);
            a++;}
            else{
                
            }


        }
        printf("\n");
    }
    return 0;

}