#include<stdio.h>
int main(){
    int n,m;
    printf("entr a number of row : ");
    scanf("%d",&n);
     printf("entr a number of line : ");
    scanf("%d",&m);
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++){
            printf(" %d ",j);
        }
        printf("\n");
    }
}