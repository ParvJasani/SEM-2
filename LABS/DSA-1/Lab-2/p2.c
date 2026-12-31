#include<stdio.h>

int main(){
    int n,var,sum=0,max=0,min=9,count=0;
    printf("Give number");
    scanf("%d",&n);

    while(n!=0){
        var=n%10;
        n=n/10;
        count++;
        sum=sum+var;
        if(max<=var){
            max=var;
        }
        if(min>=var){
            min=var;
        }
    }
    printf("sum = %d\n",sum);
    printf("max = %d\n",max);
    printf("min = %d\n",min);
    printf("avg = %f\n",(float)sum/count);
}