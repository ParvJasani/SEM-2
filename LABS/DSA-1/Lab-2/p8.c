#include<stdio.h>
int main(){
    int n,var,mul=1,sum=0,count=0,new,n1;
    printf("give number ");
    scanf("%d",&new);
    n=new;
    n1=new;
    for(;new!=0;){
        count++;
    }
 
    for(;n!=0;){
        var=n%10;
        n=n/10;
        mul=1;
        for(int i=1;i<=count;i++){
            mul=var*mul;
        }
        sum=mul+sum;
    }
    if(n1==sum){
        printf("yes");
    }
    else{
        printf("no");
    }
}