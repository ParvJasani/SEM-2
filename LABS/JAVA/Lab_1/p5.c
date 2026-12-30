#include<stdio.h>
int main(){
    char str[200];
    int vowel=0,con=0;

    printf("enter a string");
    gets(str);
    int i=0;
    while(str[i]!='\0'){
        if(str[i]=='a'||str[i]=='A'||str[i]=='E'||str[i]=='e'||str[i]=='i'||str[i]=='I'||str[i]=='o'||str[i]=='O'||str[i]=='u'||str[i]=='U'){
            vowel++;
        }
        else{
            con++;
        }
    }
    printf("vowels %d",vowel);
    printf("con. %d",con);
}