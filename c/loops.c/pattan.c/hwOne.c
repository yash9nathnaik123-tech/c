#include<stdio.h>
int main(){
    int n,m;
    printf("entr a number of row : ");
    scanf("%d",&n);
     printf("entr a number of line : ");
    scanf("%d",&m);
    for(int i=1;i<=n;i++)
    {
        for(int i=1;i<=m;i++){
            printf(" * ");
        }
        printf("\n");
    }
    return 0;

}