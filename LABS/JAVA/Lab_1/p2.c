#include<stdio.h>

int main(){
    int n,sum=0,var=0;
    printf("give number");
    scanf("%d",&n);

    while(n!=0){
        var=n%10;
        n=n/10;
        sum=sum+var;
    }
    printf("sum of digits %d",sum);
}