#include<stdio.h>
int main(){
    int n=0,n1=0,n2=0;
    while(n<=20){
        printf("%d",n);
        n++;
    }

    do{
         printf("%d",n1);
         n1++;
    }while (n<=20);
    
    for(int i=0;i<=n;i++){
        printf("%d",i);
    }
    
}