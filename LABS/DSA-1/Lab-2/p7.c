#include<stdio.h>
int main(){
    int n,var,mul=1,sum=0;
    printf("give number ");
    scanf("%d",&n);
    int new=n;
    for(;n!=0;){
        var=n%10;
        n=n/10;
        mul=1;
        for(int i=1;i<=var;i++){
            mul=i*mul;
        }
        sum=mul+sum;
    }
    if(new==sum){
        printf("yes");
    }
    else{
        printf("no");
    }
}