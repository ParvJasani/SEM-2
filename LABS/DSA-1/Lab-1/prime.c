#include<stdio.h>

int main(){
    int n,count;
    printf("give number");
    scanf("%d",&n);

    for(int i=2;i<n;i++){
        if(n%i==0){
            count++;
        }
    }
    if(count>0){
        printf("not a prime");
    }
    else{
        printf("a prime");
    }
}