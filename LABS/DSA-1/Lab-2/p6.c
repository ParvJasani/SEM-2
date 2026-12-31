#include<stdio.h>
int main(){
    int sum=0,n1,n2=0,var=0;
    printf("Give number ");
    scanf("%d",&n1);
    int new=n1;
    while(n1!=0){
        var=n1%10;
        n1=n1/10;
        sum=sum+n1;
    }
    sum=sum-new;
    if(new%sum==0){
        printf("yes");
    }
    else{
        printf("no");
    }
    
}