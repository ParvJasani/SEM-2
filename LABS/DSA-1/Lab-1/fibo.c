#include<stdio.h>

int main(){
   int n1=0,n2=1,n,sum=0;
    printf("give number");
    scanf("%d",&n);
    printf("0 1 ");
    for(int i=0;i<=n;i++){
        sum=n1+n2;
        n1=n2;
        n2=sum;
        sum=0;
        printf("%d ",n2);
    }
}