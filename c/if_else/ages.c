#include<stdio.h>
int main(){
    int ram,shyam,ajy;
    printf("enter a ram age :");
    scanf("%d",&ram);
    printf("enter a shyam age :");
    scanf("%d",&shyam);
    printf("enter a ajy age :");
    scanf("%d",&ajy);
    if(ram>shyam && ram>ajy){
        printf("ram is youngest :");
    }
       if(ram<shyam && shyam>ajy){
        printf("shyam is youngest :");
    }
       if(ajy>shyam && ram<ajy){
        printf("ajy is youngest :");
    }
    else{
        printf("two or more preson have the same youngest age.\n");
    }

    return 0;
}