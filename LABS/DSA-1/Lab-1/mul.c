#include<stdio.h>
int main(){
    int n1,n2,add,mul=0;
     printf("give number");
    scanf("%d",&n1);
     printf("give number");
    scanf("%d",&n2);
    for(int i=1;i<=n2;i++){
        mul=n1+mul;
    }
    printf("%d",mul);
}