#include<stdio.h>

int main(){
    int sumeven=0,sumodd=0,n;
    printf("size of array?");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        if(arr[i]%2==0){
            sumeven=sumeven+arr[i];
        }
        else{
            sumodd=sumodd+arr[i];
        }
    }
    printf("sum of even %d",sumeven);
    printf("sum of odd %d",sumodd);
}