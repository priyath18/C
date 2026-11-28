#include<stdio.h>
int main(){
    int a,b,y;
    scanf("%d%d",&a,&b);
    for(y=a;y<=b;y++)
        if(y%400==0||(y%4==0&&y%100!=0))
            printf("%d ",y);
    return 0;
}