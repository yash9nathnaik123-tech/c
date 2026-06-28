// #include<stdio.h>
// int main(){
//     int n;
//     printf("entr a row : ");
//     scanf("%d",&n);

//     for(int i=1;i<=5;i++){
//         int a=1;
        
//         for(int j=1;j<=i;j++){
//             int d=a+64;
//             char ch=(char)d;
//             printf("%c ", ch);
//             a++;

//         }
//      printf("\n");
     
//     }
//     return 0;
// }
#include<stdio.h>
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);

    // Upper part
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++) 
            printf("  ");
        for(int k=1;k<=2*i-1;k++)
            printf("* ");
        printf("\n");
    }

    // Lower part
    for(int i=n-1;i>=1;i--){
        for(int j=1;j<=n-i;j++)
            printf("  ");
        for(int k=1;k<=2*i-1;k++)
            printf("* ");
        printf("\n");
    }

    return 0;
}
