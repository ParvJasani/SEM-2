#include<stdio.h>

int main(){
    int mul=1,p,b;
    printf("power=");
    scanf("%d",&p);
    printf("base=");
    scanf("%d",&b);

    for(int i=1;i<=p;i++){
        mul=mul*b;
    }
    printf("%d",mul);
}