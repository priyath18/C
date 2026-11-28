#include<stdio.h>
int main(){
    int a[6],i,s=0;
    for(i=0;i<6;i++) scanf("%d",&a[i]);
    for(i=0;i<6;i+=2) s+=a[i];
    printf("%d",s);
    return 0;
}