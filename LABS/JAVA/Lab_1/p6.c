#include<stdio.h>
int main(){
    char str[200],rstr[200];
    int len=0,flag=0;
    printf("enter a string ");
    gets(str);
    int i=0;
    while(str[i]!='\0'){
        len++;
        i++;
    }
    int temp;
    for(int i=0;i<len;i++){
        rstr[i]=str[len-i-1];

    }
    for(int i=0;i<len;i++ ){
        if(str[i]!=rstr[i]){
            flag=1;
        }
    }
    
    printf("string lenth %d ",len);
    printf("%s",rstr);
    if(flag==1){
        printf("Not a pellidrom");
    }
    else{
        printf("pellidrom");
    }
    
}