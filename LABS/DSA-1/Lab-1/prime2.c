#include<stdio.h>

int main(){
    int n1,n2,n,flag=0;
    printf("give number n1");
    scanf("%d",&n1);
    printf("give number n2");
    scanf("%d",&n2);
    
    for(int i=n1+1;i<=n2;i++){
        flag=0;
        for(int j=2;j<i;j++){

             if(i%j==0){
                flag=1;
            }
        }
         if(flag!=1){
            printf("%d ",i);
         }  
    }
   
}