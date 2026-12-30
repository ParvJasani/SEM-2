#include <stdio.h>

int main()
{
    int p, b,mul=0,ans=0;
    printf("power=");
    scanf("%d", &p);
    printf("base=");
    scanf("%d", &b);

    for(int i=1;i<=p;i++){
        
        for(int j=1;j<=b;j++){
        mul=i+mul;
    }
    }
    printf("%d",mul);
}
// 3^5= 3*3*3*3*3=(3+3+3)*(3+3+3)*3
// 1