#include<stdio.h>
int main(){
    int a,b,c,total;
    scanf("%d%d%d",&a,&b,&c);
    total=a+b+c;
    printf("Total=%d\nPercentage=%.2f",
    total,(float)total/3);
    return 0;
}