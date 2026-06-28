#include<stdio.h>
#include<conio.h>
void main(){
    int i,j,line;
    clrscr();
    printf("entre a numerbr of line");
    scanf("%d",&line);
    for(i=1; i<=line ;i++)
    {
        
        for(j=1 ;j<=i ;j++)
    {
        printf("\n");
    }
    getch();
}