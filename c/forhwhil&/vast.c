#include<stdio.h>

int main()
{
   long int n, fact=1;
    scanf("%d", & n);
    while(n>0){
        fact=fact*n;
        n--;
    }
    printf("factorial =%d",fact);
    return 0;
}