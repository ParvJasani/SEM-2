#include<stdio.h>
int main(){
    int n1,n2=0,var=0;
    printf("Give number ");
    scanf("%d",&n1);

    while(n1!=0){
        var=n1%10;
        n2 = n2*10+var;
        n1=n1/10;
    }
    printf("reverse num = %d",n2);
    
}